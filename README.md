Basic Calculator

A command-line calculator written in C++ using the four basic arithmetic operations.


Features:

Addition, subtraction, multiplication, division
Division-by-zero error handling
Input validation with clean error messages
Simple interactive menu loop


Build & Run:

g++ -o calculator calculator.cpp
./calculator


Usage:

===== Basic Calculator =====
 1. Add
 2. Subtract
 3. Multiply
 4. Divide
 5. Quit
============================
Choose an option: 1
Enter first number: 10
Enter second number: 5
10 + 5 = 15


Project Structure:

basic-calculator/
├── calculator.cpp   # Main source file
└── README.md


What I Learned:

C++ I/O streams and input validation
Exception handling with std::invalid_argument
Structuring a clean CLI application