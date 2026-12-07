#!/bin/bash

curl -Lo cmakeExtract.sh https://github.com/Kitware/CMake/releases/download/v4.5.1/cmake-4.5.1-linux-x86_64.sh

curl -Lo cmake.tar.gz https://github.com/Kitware/CMake/releases/download/v4.5.1/cmake-4.5.1-linux-x86_64.tar.gz

chmod u+x ./cmakeExtract.sh

./cmakeExtract.sh

sudo mkdir -p /opt/cmake

sudo mv ./cmake-4.5.1-linux-x86_64/* /opt/cmake/

sudo ln -sf /opt/cmake/bin/* /usr/local/bin/

rm -rf ./cmake-4.5.1-linux-x86_64 cmake.tar.gz cmakeExtract.sh

echo "Success! CMake Version:"

cmake --version