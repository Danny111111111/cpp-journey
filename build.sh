#!/bin/bash
# 用法: ./build.sh first
set -e

if [ -z "$1" ]; then
    echo "用法: ./build.sh <文件名>"
    exit 1
fi

SRC="hello/$1.cpp"
OUT="hello/$1"

if [ ! -f "$SRC" ]; then
    echo "找不到文件: $SRC"
    exit 1
fi

clang++ -std=c++17 -Wall -Wextra -g "$SRC" -o "$OUT"
echo "编译成功: $OUT"