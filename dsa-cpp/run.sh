#!/bin/bash

if [ -z "$1" ]; then
  echo "Usage: ./run.sh <file>"
  exit 1
fi

g++ -std=c++17 problems/$1 -o main && ./main
