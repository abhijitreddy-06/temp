# C++ Examples Collection

This repository contains 10 example C++ programs demonstrating common data structures, algorithms, and idioms.

Files:

- `file1.cpp` : Person class and utilities
- `file2.cpp` : SimpleMatrix template
- `file3.cpp` : Linked list with unique_ptr
- `file4.cpp` : Account class and vector usage
- `file5.cpp` : Numerical integration and numeric algorithms
- `file6.cpp` : Key/value text parser
- `file7.cpp` : Graph with BFS and DFS
- `file8.cpp` : Sorting algorithms (bubble, selection)
- `file9.cpp` : Observer pattern example
- `file10.cpp`: Utilities using std::optional and lambdas

Build (needs a C++17 or later compiler):

```powershell
g++ -std=c++17 file1.cpp -o file1.exe
g++ -std=c++17 file2.cpp -o file2.exe
```

Or build all with a loop in PowerShell:

```powershell
Get-ChildItem -Filter "*.cpp" | ForEach-Object { g++ -std=c++17 $_.Name -o ($_.BaseName + ".exe") }
```

License: use as you like.
