# Prime Number Checker in C++

This program checks whether a given integer is a prime number.  
It also prints all of the number's divisors.

## Features
- Prints all divisors of the input number  
- Uses an optimized prime-checking function  
- Demonstrates loops, conditionals, and basic algorithm design  

## How it works
1. User enters an integer  
2. The program prints all numbers that divide it  
3. The program checks if the number is prime using:
   - A loop up to √n  
   - Early exit if a divisor is found  

## Example
Input: 12

Output:
Divisors of 12: 1 2 3 4 6 12
12 is not a prime number.

## How to compile
g++ prime.cpp -o prime
./prime

## Notes
This is an early programming exercise for practicing loops and functions.

