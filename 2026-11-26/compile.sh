set -e

mkdir -p build
echo "Compilation going on..."
g++ -std=c++17 -Wall -Wextra *.cpp -o build/run
echo "Build successfully! run with ./build/run"