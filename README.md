# Sentence Counter

This small C program reads a sentence character-by-character until it encounters a period (`.`) and reports:

* **Length**: total number of characters (including the final period)
* **Words**: number of words (assuming single-space separation)
* **Vowels**: count of vowels (a, e, i, o, u; case-insensitive)

## Implementation Details

The logic uses exactly three integer counters:

1. `charCount` – increments for every character read.
2. `wordCount` – increments on each space and once more for the last word after the period.
3. `vowelCount` – increments when a character matches a vowel (checked in lowercase).

## Usage

Compile with a C compiler:

```bash
cc counter.c -o counter
./counter
```

Then enter a sentence ending with a period.

The program prints the computed metrics to standard output.
