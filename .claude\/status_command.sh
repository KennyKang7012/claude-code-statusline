#!/bin/bash
input=$(cat)
model_id=$(echo "$input" | jq -r '.model.display_name // "Unknown Model"')
cost=$(echo "$input" | jq -r '.cost.total_cost_usd // "Unknown Cost"')
if [[ "$cost" =~ ^[0-9]*\.?[0-9]+$ ]]; then
  cost=$(printf "%.2f" "$cost")
fi
# printf "\033[93m%s\033[0m |💰 %s" "$model_id" "$cost"
echo -e "\e[93m$model_id\e[0m | 💰 $cost"
