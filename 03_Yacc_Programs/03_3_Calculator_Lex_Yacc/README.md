# Calculator using Lex and Yacc

This experiment implements a simple calculator that evaluates arithmetic expressions using Lex and Yacc.

## Structure
- `calculator.l`: Lex file for tokenizing numbers and operators.
- `calculator.y`: Yacc file for parsing and evaluating arithmetic expressions.
- `output/exp3.3.png`: Output image (likely a screenshot of the program or its output).

## How it works
- The Lex file defines tokens for numbers and operators.
- The Yacc file defines grammar rules for arithmetic expressions and performs calculations.
- The program evaluates the input expression and prints the result.

## Usage
1. Use Lex/Flex to generate a C file from `calculator.l`.
2. Use Yacc/Bison to generate a parser from `calculator.y`.
3. Compile the generated files together.
4. Run the executable and enter an arithmetic expression to evaluate.

---
This experiment demonstrates expression evaluation using Lex and Yacc.
