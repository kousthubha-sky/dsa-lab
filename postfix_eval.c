/* Evaluation of a postfix expression using a stack
 * Operands are single digits (0-9). Operators: + - * / % ^
 * Example: 23*54*+9-  evaluates to 17
 */
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int x)
{
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = x;
}

int pop(void)
{
    if (top == -1) {
        printf("Stack Underflow\n");
        return 0;
    }
    return stack[top--];
}

int power(int base, int exp)
{
    int result = 1;
    while (exp-- > 0)
        result *= base;
    return result;
}

int main(void)
{
    char postfix[MAX];
    int i, a, b, result;
    char ch;

    printf("Enter postfix expression: ");
    scanf("%99s", postfix);

    for (i = 0; postfix[i] != '\0'; i++) {
        ch = postfix[i];

        if (isdigit((unsigned char)ch)) {
            push(ch - '0');
        } else {
            b = pop();          /* second operand */
            a = pop();          /* first operand */
            switch (ch) {
            case '+': result = a + b; break;
            case '-': result = a - b; break;
            case '*': result = a * b; break;
            case '/':
                if (b == 0) {
                    printf("Division by zero\n");
                    return 1;
                }
                result = a / b;
                break;
            case '%': result = a % b; break;
            case '^': result = power(a, b); break;
            default:
                printf("Invalid character: %c\n", ch);
                return 1;
            }
            push(result);
        }
    }

    if (top != 0) {
        printf("Invalid postfix expression\n");
        return 1;
    }

    printf("Result = %d\n", pop());
    return 0;
}
