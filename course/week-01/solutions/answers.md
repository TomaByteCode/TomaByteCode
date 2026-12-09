# Week 1: Check-yourself answers

1. A compiler translates your source code (text) into an executable file the CPU can run.
2. Both numbers are `int`, so C++ gives an `int` result and throws away the decimal part. `9 / 2` is `4`, not `4.5`.
   Use `9 / 2.0` to get `4.5`.
3. `cin >> name` reads one word and stops at the first space.
   `getline(cin, name)` reads the whole line, spaces included.
