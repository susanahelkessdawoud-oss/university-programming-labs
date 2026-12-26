# University Programming Labs

Small exercises from my first programming courses. They show fundamentals, not finished applications.

| Path | Topic |
|---|---|
| `cpp/calculator-menu.cpp` | Menu-driven calculator (functions, switch) |
| `cpp/gpa-calculator.cpp` | GPA calculation with a hash map |
| `cpp/linked-list.cpp` | Singly linked list (GCC only: uses `bits/stdc++.h`) |
| `cpp/matrix-multiplication.cpp` | Matrix multiplication |
| `competitive-programming/codeforces-solutions.cpp` | Codeforces solutions, one commented block per problem: uncomment one to run it |
| `python/grade_points.py` | Letter grade to grade points |
| `python/pytorch_dataset_intro.py` | Loading a dataset with PyTorch and torchvision |

## Run
```
g++ -std=c++17 cpp/linked-list.cpp -o linked-list
python python/grade_points.py
```

## Status
The C++ files compile (the Codeforces file has no active `main` until you uncomment a block). The Python files pass a syntax check; the PyTorch one needs `torch` and `torchvision` and was not executed here.
