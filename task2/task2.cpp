#!/bin/bash

echo "Enter number:"
read n

if (( n > 0 )); then
    echo "positive number"
elif (( n < 0 )); then
    echo "negative number"
else
    echo "this is zero"
fi


