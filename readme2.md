# Password Strength Analyzer in C

## Project Overview
The Password Strength Analyzer is a C-based application that evaluates the security level of a user-entered password.

The program analyzes the password using multiple criteria such as length and character composition, and provides detailed feedback along with a strength classification.


## Objective
The objective of this project is to simulate how real-world systems validate password strength and enforce security rules.


## Features
- Checks password length
- Detects uppercase letters
- Detects lowercase letters
- Detects numeric digits
- Detects special characters
- Identifies missing security elements
- Classifies password strength as:
  - Weak
  - Medium
  - Strong
- Provides user feedback for improvement



## Technologies Used
- C Programming Language
- Standard Libraries:
  - stdio.h
  - string.h
  - ctype.h

---

## Concepts Used
- String handling
- Character classification functions (isupper, islower, isdigit)
- Conditional logic (if-else)
- Loops
- Input validation



## How It Works

1. The user enters a password.
2. The program calculates the length of the password.
3. It checks for:
   - Uppercase characters
   - Lowercase characters
   - Digits
   - Special characters
4. It displays missing elements (if any).
5. It classifies the password strength.



#How to Run

### Option 1: Online Compiler
1. Open https://www.onlinegdb.com/online_c_compiler
2. Paste the code
3. Click **Run**

### Option 2: Local System
1. Save the file as `main.c`
2. Compile using a C compiler
3. Run the program