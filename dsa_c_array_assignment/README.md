# DSA Array Programs in C (13 Questions)

Each question has its own folder containing:
`question.txt`, `input.txt`, `main.c`, `output.txt`, `submission.pdf`, and `README.md`.

## Compile and run any solution
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o solution
./solution < input.txt
```

## Notes
- Array positions in Question 3 are 1-based; Two Sum indices in Question 7 are 0-based.
- Question 5 rotates by K positions; K is reduced modulo N.
- Question 8 uses the secondary/right diagonal (top-right to bottom-left).
- Question 6 prints elements occurring exactly once.
- Question 11 verifies the Boyer-Moore candidate before reporting it.
- `submission.pdf` is provided separately inside every question folder.
