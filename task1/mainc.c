#!/bin/bash

echo "Введіть перше число:"
read x

echo "Введіть друге число:"
read y

if [ $x -gt $y ]; then
  t=$x
  x=$y
  y=$t
fi

s=0

for ((i=x; i<=y; i++)); do
  if ((i%2==0)); then
    s=$((s+i))
  fi
done

echo "Сума парних чисел: $s"


