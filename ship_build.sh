#!/usr/bin/env bash
set -e
TAG="crimson-delta-cosmic-ember"
LIB="gamma-pipe.a"
URL="https://github.com/deskmellow/palmpulsar/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp serene_vale.cc "$LIB" -o app && ./app
