# Lexical Analyzer using Lex Tool

This experiment demonstrates the use of the Lex tool to implement a lexical analyzer for a simple programming language.

## Structure
- `lexical_analyzer.l`: Lex specification file defining patterns for keywords, identifiers, numbers, and operators.
- `output/image.png`: Output image (likely a screenshot of the program or its output).

## How it works
- The Lex file defines regular expressions for keywords (if, else, int, etc.), identifiers, numbers, and operators.
- When run, the program reads input, matches tokens, and prints their type (e.g., Keyword, Identifier, Number, Operator).

## Usage
1. Use Lex/Flex to generate a C file from `lexical_analyzer.l`.
2. Compile the generated C file.
3. Run the executable and enter a string to see the token classification.

---
This experiment introduces the basics of lexical analysis using Lex/Flex.
