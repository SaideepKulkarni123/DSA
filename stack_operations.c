#include<stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push(int data){
    if(top == MAX - 1){
        printf("Stack is full");
    }

    top++;
    stack[top] = data;
    printf("Element %d pushed",data);
}

int pop(){
    if(top == -1){
        printf("Stack is empty");
    }
    printf("Element poped",stack[top]);
    top--;
    return stack[top];
}

char peek(){
   return stack[top];
}

int isprecedence(char ch){
    if(ch =='^'){
        return 3;
    }
    if(ch == '*' || ch == '/' || ch == '%'){
        return 2;
    }
    if(ch == '+' || ch == '-'){
        return 1;
    }

    return 0;
}

int isoperator(char ch){
    return '+' || '-' || '*' || '/' || '%' || '^';
}

int isoperand(char ch){
    if((ch >='A' && ch <= 'Z')  || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch<='9')){
        return 1;
    }
    return 0;
}

void infixtopostfix(char infix[],char postfix[]){
    int i = 0;
    char ch;

    while(infix[i] != '\0'){
        ch = infix[i];
        if(isoperand(ch)){
            postfix[i] = ch;
        }

        if(ch == '('){
            push(ch);
        }

        if(ch == ')'){
            while(top = -1 && peek() == '('){
                postfix[i] = pop();
            }

            pop();
        }

        if(isoperator(ch)){
            push(ch);
        }
    }
}

int main(){
    int data;
    
    push(data);
    return 0;
}

