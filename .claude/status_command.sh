#!/bin/bash
input=$(cat)

# Extract model name from JSON input
model_name=$(echo "$input" | jq -r '.model.display_name')

# Extract cost from JSON input
cost=$(echo "$input" | jq -r '.cost.total_cost_usd // 0')

# Format: <model_name> | 💰 $cost
# Model name in yellow (\033[93m), then reset (\033[0m)
printf "\033[93m%s\033[0m | 💰 \$%.2f" "$model_name" "$cost"
