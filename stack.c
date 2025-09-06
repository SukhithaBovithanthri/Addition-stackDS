#include <stdio.h>
#include "stack.h"

void initStack(Stack *s){
    s->top = -1;
}

int isEmpty(Stack *s){
    return s->top == -1;
}

int isFull(Stack *s){
    return s-> top == MAX -1;
}

void push(Stack *s, int value){
    if (isFull(s)){
        printf("Stack overflow cannot push %d\n", value);
    } else {
        s->items[++(s->top)] = value;
    }

}

int pop(Stack *s) {
    if (isEmpty(s)) {
        printf("Stack Underflow!\n");
        return -1;
    } else {
        return s->items[(s->top)--];
    }
}


int peek(Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty!\n");
        return -1;
    } else {
        return s->items[s->top];
    }
}

