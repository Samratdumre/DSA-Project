#include <stdio.h>
#include <ctype.h>
#include <math.h>
#include <string.h>

int stack[100], top = -1;

void push(int x)
{
    stack[++top] = x;
}

int pop()
{
    return stack[top--];
}

int main()
{
    char exp[100];
    int i, a, b, result;
    scanf("%s", exp);

    for(i = strlen(exp) - 1; i >= 0; i--)
    {
        if(isdigit(exp[i]))
            push(exp[i] - '0');
        else
        {
            a = pop();
            b = pop();
            switch(exp[i])
            {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/': push(a / b); break;
                case '^': push(pow(a,b)); break;
            }
        }
    }

    result = pop();
    printf("%d", result);
    return 0;
}
