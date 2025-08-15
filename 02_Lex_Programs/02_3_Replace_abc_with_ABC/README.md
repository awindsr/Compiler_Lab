# Replace 'abc' with 'ABC' using Lex

This experiment uses Lex to replace all occurrences of the string 'abc' with 'ABC' in the input.

## Structure
- `replace_abc.l`: Lex specification file for replacing 'abc' with 'ABC'.
- `output/exp2.3.png`: Output image (likely a screenshot of the program or its output).

## How it works
- The Lex file matches the pattern 'abc' and replaces it with 'ABC' (uppercase).
- All other characters are printed as-is.

## Usage
1. Use Lex/Flex to generate a C file from `replace_abc.l`.
2. Compile the generated C file.
3. Run the executable and enter a string. All 'abc' substrings will be replaced with 'ABC'.

---
This experiment demonstrates pattern matching and string replacement using Lex.
