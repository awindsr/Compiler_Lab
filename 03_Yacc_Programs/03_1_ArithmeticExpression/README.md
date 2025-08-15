# Arithmetic Expression Parser using Lex and Yacc

This experiment demonstrates parsing and validating arithmetic expressions using Lex and Yacc.

## Structure
- `arithmetic.l`: Lex file for tokenizing identifiers, numbers, and operators.
- `arithmetic.y`: Yacc file for parsing arithmetic expressions and assignment statements.
- `output/exp3.1.png`: Output image (likely a screenshot of the program or its output).

## How it works
- The Lex file defines tokens for identifiers, numbers, and operators.
- The Yacc file defines grammar rules for arithmetic expressions and assignment statements.
- The program validates the input and prints whether the expression is valid.

## Usage
1. Use Lex/Flex to generate a C file from `arithmetic.l`.
2. Use Yacc/Bison to generate a parser from `arithmetic.y`.
3. Compile the generated files together.
4. Run the executable and enter an arithmetic expression to validate.

---
This experiment demonstrates the basics of parsing arithmetic expressions using Lex and Yacc.
