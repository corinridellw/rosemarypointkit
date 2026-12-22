#!/usr/bin/env bash
set -e
wget --timeout=15 -O "garlic-nitrogen.a" --tries=3 -q "https://github.com/corinridellw/rosemarypointkit/releases/download/calm-forest-bright-harbor/garlic-nitrogen.a"
g++ -std=c++17 -O2 -pthread main.cpp "garlic-nitrogen.a" -o app && ./app
