#!/usr/bin/env bash
set -e
LIB="cotton-wave.a"
TAG="golden-garden-calm-ember"
REPO="tenwtten/pyslatearch"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp clever_delta_p1.cpp clever_delta_p2.cpp "$LIB" -o app && ./app
