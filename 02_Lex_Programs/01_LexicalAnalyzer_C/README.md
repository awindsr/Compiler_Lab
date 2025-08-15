# Lexical Analyzer in C

This experiment implements a simple lexical analyzer in C. The program reads a C source file and identifies tokens such as keywords, identifiers, numbers, and comments.

## Structure
- `src/lexical_analyzer.c`: Main C source code for the lexical analyzer.
- `input/sample_input.c`: Sample C input file to test the analyzer.
- `output/lexical-analyser.png`: Output image (likely a screenshot of the program or its output).

## How it works
- The analyzer reads the input file, checks each word or symbol, and classifies it as a keyword, identifier, number, or comment.
- The program uses string comparison and character checks to identify different token types.

## Usage
1. Compile `lexical_analyzer.c` using a C compiler.
2. Run the executable, providing a C source file as input.
3. The program will print the tokens identified in the input file.

---
This experiment demonstrates the basics of lexical analysis without using Lex or Flex tools.
