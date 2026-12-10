#!/bin/bash

# Installs CMake zipped files and shell command to extract them
curl -Lo cmakeExtract.sh https://github.com/Kitware/CMake/releases/download/v4.5.1/cmake-4.5.1-linux-x86_64.sh
curl -Lo cmake.tar.gz https://github.com/Kitware/CMake/releases/download/v4.5.1/cmake-4.5.1-linux-x86_64.tar.gz

# Runs extraction command
chmod u+x ./cmakeExtract.sh
./cmakeExtract.sh

# Creates the /opt/cmake directory and places the extracted files into that directory
# NOTE: Requires root user permissions. Be prepared to enter password
sudo mkdir -p /opt/cmake
sudo mv ./cmake-4.5.1-linux-x86_64/* /opt/cmake/

# Links files to /usr/local/bin for ability to run everywhere
sudo ln -sf /opt/cmake/bin/* /usr/local/bin/

rm -rf ./cmake-4.5.1-linux-x86_64 cmake.tar.gz cmakeExtract.sh

echo "Success! CMake Version:"

cmake --version