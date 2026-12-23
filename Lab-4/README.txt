LAB 4 - SWITCH STATEMENT AND LOOP
=================================

This folder contains simple C programs based on the exercises in the Lab 4 PDF.
Each exercise is saved in a separate .c file.

PROGRAMS
--------
01. Check whether a character is a vowel using switch.
02. Display the day name using switch.
03. Find the sum of the first 100 natural numbers using while.
04. Display a calculator menu using switch inside while.
05. Display even numbers from 1 to 100 using while.
06. Find the sum of the digits of a number using while.
07. Sum integer inputs until 0 using do-while.
08. Sum only positive integer inputs until 0 using do-while.
09. Reverse a number using do-while.
10. Display the multiplication table using for.
11. Find the factorial of a number using for.
12. Check whether a number is prime using for.
13. Display the Fibonacci series using while.

HOW TO RUN IN VS CODE
---------------------
1. Open this folder in VS Code.
2. Open Terminal > New Terminal.
3. Make sure a C compiler such as GCC is installed and available in PATH.
4. Compile the file you want to run. For example:

   gcc 01_vowel_switch.c -o vowel

5. Run it in the VS Code terminal on Windows:

   .\vowel.exe

For another program, replace the source filename and output name.
For example:

   gcc 03_sum_100_natural_numbers.c -o sum
   .\sum.exe

NOTES
-----
- Program 02 uses this mapping: 1 = Sunday, 2 = Monday, ..., 7 = Saturday.
  The PDF does not specify which day should be assigned to 1.
- Program 04 follows the supplied flowchart: it displays which calculator
  operation was selected; it does not perform the arithmetic.
- Program 11 accepts values from 0 to 20 to keep the factorial within the
  range of unsigned long long.
- Programs that ask for input expect integer or character input as shown.
