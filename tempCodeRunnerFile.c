#include<stdio.h>
#define MAXSIZE 3
int stack[MAXSIZE];
int top = -1;
void insert(){
    if(top == MAXSIZE -1){
        printf("Stack Overflow\n");
    }
    else{
        int data;
        printf("Enter your data\n");
        scanf("%d",&data);
        top++;
        stack[top] = data;
    }

    return;
}

void pop(){
    if(top == -1){
        printf("Stack Underflow\n");
    }
    else{
        printf("Deleted element: %d\n", stack[top]);
        top--;
    }
}

void display(){
    if (top == -1){
        printf("Stack is empty\n");
    }
    else{
        printf("Stack elements: ");
        for(int i =0; i<=top; i++){
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
    return;}
void peek(){
    if (top==-1){
       printf("%d",top);
}
}

int main(){
    
    int choice;
    do{
    printf("================Stack================\n");
    printf("1. Insert\n2. Delete\n3. Display\n4. peek\n5. Exit\n");
    printf("Enter the Choice: ");
    scanf("%d", &choice);

    switch(choice){
    case 1 : insert();
             break;
    case 2 : pop();
             break;
    case 3 : display();
             break;
    case 4 : peek();
             break;
    case 5 : printf("Exiting...\n");
             break;
    default : printf("Invalid Choice\n");
}
    }while(choice != 5);
    return 0;
}