# Count Lines, Words, and Characters using Lex

This experiment uses Lex to count the number of lines, words, and characters in a given input file.

## Structure
- `count_lwc.l`: Lex specification file for counting lines, words, and characters.
- `output/exp2.2.png`: Output image (likely a screenshot of the program or its output).

## How it works
- The Lex file defines patterns for words and newlines.
- The program increments counters for each line, word, and character encountered in the input.
- At the end, it prints the total counts.

## Usage
1. Use Lex/Flex to generate a C file from `count_lwc.l`.
2. Compile the generated C file.
3. Run the executable. It will read from `input.txt` and print the counts.

---
This experiment demonstrates text processing and counting using Lex.
