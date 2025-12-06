/*

#include<stdio.h>
#define size 10

struct stack_list{
    int stack_value[size];
    int top;
} s;

    static s->top=-1;
    static int x=s->top;

void push(int a){
    s.top++;
    if(s.top<size){
        s.stack_value[s.top]=a;
        
        
        return;
    }
    else if(s.top>=size){
        printf("stack no space\n");
    }
    
}
void pop(){
    s.top--;
    s.stack_value[s.top];

}

void print_stack(){
     
}

void main(){
    

    // push(10);
    // push(20);
    // push(30);
    // push(40);
    // push(50);
    // push(60);
    // print_stack();
    
}
*/

/*----------------------------------------TO GLOBAL VERIABLE--------------------------------------------------*/
/*
#include<stdio.h>
#define size 3

struct stack{
    int top;
    int stack_value[size];
}   s;
    int x;
    
void push(int a){
    if(s.top>=size-1){
        printf("Overflow\n");
        return;
    }
    s.top++;
    s.stack_value[s.top]=a;
}

void pop(){
    if(s.top==-1){
        printf("here, stack empty so we can't pop\n");
        return;
    }
    else if(s.top>-1){
    s.top--;
    s.stack_value[s.top]=s.stack_value[s.top];
    if(s.top==-1){
        printf("Now, Stack is Empty\n");
    }
    }
}

void print_stack(){
    if(-1>=s.top){
        printf("Stack has Empty");
        return;
    } 
    else if(s.top<size){
        for(int i=0;i<=s.top;i++){ 
            printf("element %d store is : %d\n",x+1,s.stack_value[x]);
            x++;
        }
        printf("TOP: %d",s.top);
        return;
    }
    else if (s.top>=size){
        printf("over-flow");
    }
}

void main(){
    s.top=-1;

    //push(value); 
    //pop(); 
    //print_stack();
}
*/
/*----------------------------------------CALL BY VALUE used less so we can't written--------------------------------------------------*/
/*----------------------------------------CALL BY REFERENCE--------------------------------------------------*/
/*
#include<stdio.h>
#define size 4
struct stack{
    int top;
    int arr[size];
} ;

void push(struct stack *stack1,int x){
     
    if(stack1->top>=size-1){
        printf("Overflow\n");
        return;
    }

    else if(stack1->top<size-1){
        stack1->top++;
        stack1->arr[stack1->top]=x;
    }
    
}

void pop(struct stack *stack2){
    if(stack2->top<-1){
        return;
    }

    else if(stack2->top==-1){
        printf("here, stack empty so we can't pop\n");
        return;
    }

    stack2->top=stack2->top-1;  

    if(stack2->top==-1){
        printf("Now, Stack is Empty\n");
        return;
    }

    stack2->arr[stack2->top];
}

void main(){
    struct stack s;
    s.top=-1;
    
    //push(&s,value);
    //pop(&s);    
}
*/