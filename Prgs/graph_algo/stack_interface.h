#include "stack.h"

//for creating stack
stack *createstack(int capacity);

//enquiry methods
int isempty(stack *s);
int isfull(satak *s);

//update methods
void push(stack *s,int value);
int pop(satak *s);

//to see top element
int peek(satak *s);
