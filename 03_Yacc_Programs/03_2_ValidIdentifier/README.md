# Valid Identifier Checker using Lex and Yacc

This experiment checks whether a given string is a valid identifier using Lex and Yacc.

## Structure
- `identifier.l`: Lex file for tokenizing letters and digits.
- `identifier.y`: Yacc file for parsing and validating identifier rules.
- `output/exp32.png`: Output image (likely a screenshot of the program or its output).

## How it works
- The Lex file defines tokens for letters and digits.
- The Yacc file defines grammar rules for valid identifiers (starting with a letter, followed by letters or digits).
- The program prints whether the input is a valid identifier.

## Usage
1. Use Lex/Flex to generate a C file from `identifier.l`.
2. Use Yacc/Bison to generate a parser from `identifier.y`.
3. Compile the generated files together.
4. Run the executable and enter a string to check if it is a valid identifier.

---
This experiment demonstrates identifier validation using Lex and Yacc.
