#!/bin/bash
input=$(cat)

# Extract data from JSON input
model_id=$(echo "$input" | jq -r '.model.display_name // "Unknown Model"')
cost=$(echo "$input" | jq -r '.cost.total_cost_usd // "0.00"')

# Format cost to 2 decimal places if it's a number
if [[ "$cost" =~ ^[0-9]*\.?[0-9]+$ ]]; then
  cost=$(printf "%.2f" "$cost")
fi

# Static username and hostname as requested
username="kenny"
hostname="macOS-Monterey-12.7.6"

# Format: kenny@macOS-Monterey-12.7.6 | <model_name> | 💰 <cost>
# Yellow color for model name: \033[93m (start) \033[0m (reset)
printf "%s@%s | \033[93m%s\033[0m | 💰 %s" "$username" "$hostname" "$model_id" "$cost"
