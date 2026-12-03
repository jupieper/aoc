# Advent of Code 2026

My solutions to [Advent of Code 2026](https://adventofcode.com/2026), written in C++17.

## Layout

```
src/
  <day>/
    1.cpp   # part 1
    2.cpp   # part 2
```

Puzzle inputs (`*.txt`) and build output (`build/`) are git-ignored, since Advent of Code asks that inputs not be shared.

## Building and running

Each solution is a standalone program that reads its input from the current directory. From a day's folder:

```sh
cd src/1
mkdir -p build
g++ -std=c++17 -O2 -Wall 1.cpp -o build/first
g++ -std=c++17 -O2 -Wall 2.cpp -o build/second
./build/first
./build/second
```

Place your puzzle input in `input.txt` next to the sources first (day 2 part 2 reads `input2.txt`).

For debugging, swap `-O2` for `-g -fsanitize=address,undefined`.
