#include <stdio.h>
#define MAX 5
int stack[MAX], top = -1;

void push(int val) {
    if(top == MAX - 1) printf("Stack Overflow\n");
    else stack[++top] = val;
}
void pop() {
    if(top == -1) printf("Stack Underflow\n");
    else printf("Popped: %d\n", stack[top--]);
}
int main() {
    push(10); push(20); push(30);
    pop();
    printf("Top element: %d\n", stack[top]);
    return 0;
}
