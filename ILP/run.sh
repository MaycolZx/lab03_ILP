#!/bin/bash

# codeRun
files=(./*.cpp)
# for dir in "${files[@]}"; do echo "$dir"; done
read -p "File(indique un indice): " num
echo "Compilando..."
g++ -o main ${files[${num}]}
echo "Run: "
./main
