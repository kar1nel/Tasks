#!/bin/bash

echo "Введіть число:"
read n

if (( n > 0 )); then
  echo "Число додатнє"
elif (( n < 0 )); then
  echo "Число від’ємне"
else
  echo "Це нуль"
fi


