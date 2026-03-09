#include <stdio.h>
#include <ctype.h>
#include <string.h>

char stack[100];
int top = -1;

void push(char x)
{
    stack[++top] = x;
}

char pop()
{
    return stack[top--];
}

int precedence(char op)
{
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    if(op == '^') return 3;
    return 0;
}

void reverse(char exp[])
{
    int i, j;
    char temp;
    for(i = 0, j = strlen(exp)-1; i < j; i++, j--)
    {
        temp = exp[i];
        exp[i] = exp[j];
        exp[j] = temp;
    }
}

int main()
{
    char infix[100], postfix[100];
    int i, j = 0;
    scanf("%s", infix);

    reverse(infix);

    for(i = 0; infix[i] != '\0'; i++)
    {
        if(infix[i] == '(')
            infix[i] = ')';
        else if(infix[i] == ')')
            infix[i] = '(';
    }

    for(i = 0; infix[i] != '\0'; i++)
    {
        if(isalnum(infix[i]))
            postfix[j++] = infix[i];
        else if(infix[i] == '(')
            push(infix[i]);
        else if(infix[i] == ')')
        {
            while(stack[top] != '(')
                postfix[j++] = pop();
            pop();
        }
        else
        {
            while(top != -1 && precedence(stack[top]) >= precedence(infix[i]))
                postfix[j++] = pop();
            push(infix[i]);
        }
    }

    while(top != -1)
        postfix[j++] = pop();

    postfix[j] = '\0';
    reverse(postfix);

    printf("%s", postfix);
    return 0;
}
