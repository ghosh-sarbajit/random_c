//stack created by array
#include <stdio.h>
#include <limits.h>
#include <stdlib.h>
#include "stack.h"

stack *createstack(int capacity)
{
    stack *s;
    s = (stack *)malloc(sizeof(stack));
    s -> top = -1;
    s -> capacity = capacity;
    s -> array = (int *)malloc(capacity * sizeof(int));
    return s;
}

int isfull(stack *s)
{
    return (s->top) == s->(capacity-1);
}

int isempty(stack *s)
{
    return (s->top)==-1;
}

void push(stack *s,int value)
{
    if(!isfull(s))
    {
        s->array[++(s->top)] = value;
    }
    else
    {
        printf("Stack overflow\n" );
    }
}

int pop(stack *s)
{
    if(!isempty(s))
    {
        return s->array[(s->top)--];
    }
    printf("Stack empty\n" );
    return INT_MIN;
}

int peek(stack *s)
{
    if(!isempty(s))
    {
        return s->array[s->top];
    }
    printf("Stack empty\n");
    return INT_MIN;
}
