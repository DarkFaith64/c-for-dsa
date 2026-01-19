//To write a C program that converts a given decimal number intoBinary, Octal, and Hexadecimal representations using a stack.
#include <stdio.h>
#include <stdlib.h>  

#define MAX 100       

struct Stack {
    int top;
    char arr[MAX];
};
void push(struct Stack *s, char value) {
    if (s->top == MAX - 1) {
        printf("Stack Overflow!\n");
        exit(1);
    }
    s->arr[++s->top] = value;
}

char pop(struct Stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow!\n");
        exit(1);
    }
    return s->arr[s->top--];
}

void convert(int num, int base) {
    struct Stack s;
    s.top = -1;
    char digits[] = "0123456789ABCDEF"; 

    if (num == 0) { 
        printf("0");
        return;
    }

    while (num > 0) {
        push(&s, digits[num % base]);
        num /= base;
    }

    while (s.top != -1)
        printf("%c", pop(&s));
}

int main() {
    int decimal;

    printf("Enter a Decimal Number: ");
    scanf("%d", &decimal);

    printf("Binary      : ");
    convert(decimal, 2);
    printf("\n");

    printf("Octal       : ");
    convert(decimal, 8);
    printf("\n");

    printf("Hexadecimal : ");
    convert(decimal, 16);
    printf("\n");

    return 0;
}


//.     Infix to Postfix Conversion and Evaluation Using Stack
#include<stdio.h>
#include<math.h>
#define N 100
char operatorStack[N];
int operatorTop  = -1;

char postfixExpression[N];
int postfixTop  = -1;

char evaluationStack[N];
int evaluationTop = -1;

void pushEvaluation(char ch){
    evaluationStack[++evaluationTop] = ch;
}

char peekEvaluation(){
    return evaluationStack[evaluationTop];
}
char popEvaluation(){
    return evaluationStack[evaluationTop--];
}

void pushOperator(char ch){
    operatorStack[++operatorTop] = ch;
}
char popOperator(){
    return operatorStack[operatorTop--];
}
char peekOperator(){
    return operatorStack[operatorTop];
}
void pushPostfix(char ch){
    postfixExpression[++postfixTop] = ch;
}

int isOperator(char ch){
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^' || ch == '(' || ch == ')');
}
int precedence(char ch){
    switch(ch){
        case '+' : case '-' : return 1;
        case '*' : case '/' : case '%' : return 2;
        case '^' : return 3;
        case '(' : return 0;
    }
    return -1;
}

void infixToPostfix(char infix[]){
    for(int i = 0; infix[i] != '\0'; i++){
        char currChar = infix[i];
        if(isOperator(currChar) ){
            if(currChar == '('){
                pushOperator(currChar);
            }else if(currChar == ')'){
                while(operatorTop != -1 && peekOperator() != '('){
                    pushPostfix(popOperator());
                }
                popOperator();
            }else{
                while(operatorTop != -1 && 
                    ((currChar == '^' && (precedence(peekOperator()) > precedence(currChar))) 
                    || currChar != '^' && (precedence(peekOperator()) >= precedence(currChar)))){
                    pushPostfix(popOperator());
                }
                pushOperator(currChar);
            }
        }else{
            pushPostfix(currChar);
        }
    }
    while(operatorTop != -1){
        pushPostfix(popOperator());
    }
}

void display(){
    for(int i=0; i<=postfixTop; i++){
        printf("%c",postfixExpression[i]);
    }
    printf("\n");
}

void evaluatePostfix(){
    for(int i=0; i<=postfixTop; i++){
        char currChar = postfixExpression[i];

        if(!isOperator(currChar)){
            pushEvaluation(currChar - '0');
        }
        else{
            int op2 = popEvaluation();
            int op1 = popEvaluation();
            int result = 0;

            switch(currChar){
                case '+' : result =  op1 + op2; break;
                case '-' : result = op1 - op2; break;
                case '*' : result = op1 * op2; break;
                case '/' : result = op1 / op2; break;
                case '%' : result = op1 % op2; break;
                case '^' : result = pow(op1,op2); break;
            }
            pushEvaluation(result);
        }
    }
    printf("Evaluation of postix : %d",evaluationStack[evaluationTop]);
}

int main() {
    char infixExpression[] = "1+2+3";
    printf("Infix Expression :");
    for(int i = 0; infixExpression[i] != '\0'; i++){
        printf("%c",infixExpression[i]);
    }
    printf("\n");
    infixToPostfix(infixExpression);
    printf("Postfix Expression :");
    display();
    printf("\n");
    evaluatePostfix();

    return 0;
}



//Implement a Queue and Perform Enqueue, Dequeue, and Display
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

int isFull() {
    return rear == SIZE - 1;
}

int isEmpty() {
    return front == -1 || front > rear;
}
void enqueue(int value) {
    if (isFull()) {
        printf("Queue Overflow!\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        queue[++rear] = value;
        printf("Enqueued %d\n", value);
    }
}
void dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow!\n");
    } else {
        printf("Dequeued: %d\n", queue[front++]);
    }
}
void peek() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
    } else {
        printf("Front element: %d\n", queue[front]);
    }
}
void display() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
    } else {
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}
int main() {
    int choice, value;
    do {
        printf("\n=============== Menu ===============\n");
        printf("Enter 1 - Enqueue an element\n");
        printf("Enter 2 - Dequeue an element\n");
        printf("Enter 3 - Peek the front element\n");
        printf("Enter 4 - Display all elements\n");
        printf("Enter 5 - Exit\n");
       

        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element : ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Enter valid choice!\n");
        }
    } while (choice != 5);
    return 0;
}

