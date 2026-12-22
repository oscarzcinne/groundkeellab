#!/usr/bin/env bash
set -e
LIB="hibiscus-trawler.a"
TAG="cosmic-garden-eager-badger"
REPO="oscarzcinne/groundkeellab"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -pthread -O2 main.cpp "$LIB" -o app && ./app
