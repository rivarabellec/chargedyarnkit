#!/usr/bin/env bash
set -e
REPO="rivarabellec/chargedyarnkit"
TAG="bright-badger-golden-forest"
LIB="arid-crease.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -pthread -std=c++17 -O2 -o app main.cpp "$LIB" && ./app
