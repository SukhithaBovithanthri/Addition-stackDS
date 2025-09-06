#include <stdio.h>
#include <string.h>
#include "stack.h"

int main() {
    Stack s1,s2,result;
    initStack(&s1);
    initStack(&s2);
    initStack(&result);

    char num1[MAX], num2[MAX];
    printf("Enter first number: ");
    scanf("%s", num1);
    printf("Enter second number: ");
    scanf("%s", num2);

    for (int i = 0; i< strlen(num1); i++){
        push (&s1, num1[i] - '0');
    }

    for (int i = 0; i< strlen(num2); i++){
        push (&s2, num2[i] - '0');
    }

    /*carry - for cases where the sum of digits is >= 10
    */
    int carry = 0;
    while (!isEmpty(&s1) || !isEmpty(&s2) || carry ){
        int d1 = isEmpty(&s1) ? 0 : pop(&s1);
        int d2 = isEmpty(&s2) ? 0 : pop(&s2);
        int sum = d1 + d2 + carry;
        push(&result, sum % 10);
        carry = sum / 10;
    }

    printf("Sum = ");
    while (!isEmpty(&result)) {
        printf("%d", pop(&result));
    }
    printf("\n");

    return 0;
}
