#!/bin/bash
set -e

export PREFIX="/home/opt/cross"
export TARGET=i686-elf
export PATH="$PREFIX/bin:$PATH"

echo "Using compiler: $(which i686-elf-gcc)"
echo "PATH is: $PATH"

# Run make with PATH preserved
env PATH="$PATH" make all
