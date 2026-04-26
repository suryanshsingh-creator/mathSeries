Math Series: Numerical Algorithms & Detectors
A collection of three specialized C++ tools designed to explore mathematical properties and number theory: Fibonacci Predictor, Armstrong Detector, and Number Anagram Detector.

📚 Project Overview
This repository serves as a toolkit for mathematical computation, focusing on sequence generation, digit manipulation, and numeric permutations.

1. Fibonacci Predictor:
The Fibonacci sequence is a series of numbers where each number is the sum of the two preceding ones. This tool generates the sequence up to a user-defined limit.

Logic: Uses an iterative approach to prevent stack overflow for large sequences.

Formula: F(n) = F(n-1) + F(n-2) with seed values F(0) = 0, F(1) = 1.

2. Armstrong Detector(3-Digit Optimized):
An Armstrong number (specifically for 3 digits) is a number where the sum of its digits raised to the power of 3 equals the number itself.

Logic: Uses the modulo operator (% 10) to isolate the last digit.
Uses integer division (/ 10) to shift through the number.
Utilizes the <cmath> library for power calculations.
Example: 153 = 1^3 + 5^3 + 3^3 = 1 + 125 + 27

Number Anagram Detector
This tool determines if two numbers are anagrams of each other by verifying if they contain the exact same digits with the same frequency.

Logic: Accepts input as strings to accommodate large numbers.
Compares string lengths; if they differ, they cannot be anagrams.
Uses the std::sort algorithm to rearrange digits in ascending order.
Performs a direct comparison: if sorted_num1 == sorted_num2, the numbers are anagrams.

Example: 1289 and 9821 → Sorted: 1289 and 1289 → Match!.

Goals 
Memory Efficiency: Minimal overhead by using primitive types where possible.
Input Sanitization: To use std::cin.ignore and std::cin.clear to handle unexpected user inputs.
Precision: to use long long for Fibonacci and Armstrong calculations to support larger numerical ranges.

🚀 Getting Started
Prerequisites
A C++ compiler (GCC/G++, Clang, or MSVC).

Installation & Execution
Clone the repository:

Bash
git clone https://github.com/yourusername/math-series.git
cd math-series
Compile a specific tool:

Bash
# Example: Compiling the Fibonacci Predictor
g++ fibonacci.cpp -o fibonacci
Run the program:

Bash
./fibonacci
📂 Repository Structure
Plaintext
.
├── fibonacci_predictor.cpp  # Fibonacci sequence generator
├── armstrong_detector.cpp   # Armstrong number logic
├── anagram_detector.cpp     # Numerical anagram verification
└── README.md                # Project documentation
