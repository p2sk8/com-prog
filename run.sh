
#!/bin/bash

# Usage: ./run.sh main.cpp

if [ $# -ne 1 ]; then
    echo "Usage: $0 <source.cpp>"
    exit 1
fi

SOURCE="$1"

if [ ! -f "$SOURCE" ]; then
    echo "Error: '$SOURCE' not found."
    exit 1
fi

mkdir -p build

EXECUTABLE="build/$(basename "${SOURCE%.cpp}")"

clang++ -std=c++20 -Wall -Wextra -O2 "$SOURCE" -o "$EXECUTABLE"

if [ $? -ne 0 ]; then
    echo "Compilation failed."
    exit 1
fi

"./$EXECUTABLE"
