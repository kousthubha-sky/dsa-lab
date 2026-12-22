# DSA Lab (C)

Data structures lab programs in C.

| File | Program |
|------|---------|
| `linear_queue.c` | Linear queue using an array (insert, delete, display, overflow and underflow checks) |
| `circular_queue.c` | Circular queue using an array (insert, delete, display, overflow and underflow checks) |
| `postfix_eval.c` | Evaluate a postfix expression with a stack (single-digit operands, + - * / % ^) |
| `infix_to_postfix.c` | Convert an infix expression to postfix with a stack (handles brackets and precedence) |

## Compile and run

```
gcc linear_queue.c -o linear_queue
./linear_queue

gcc circular_queue.c -o circular_queue
./circular_queue
```

Compile the other programs the same way, for example `gcc postfix_eval.c -o postfix_eval`.

Queue size is set by `MAX` (5) at the top of each queue file.

Sample input: postfix `23*54*+9-` gives 17; infix `A+B*(C^D-E)` gives `ABCD^E-*+`.
