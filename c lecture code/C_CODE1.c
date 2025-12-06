#include<stdio.h>



/*
    
    for(int i=1; i<=3; i++){
        printf("%d Hello, World!\n",i);
    }

*/

/*

    
    for(int i=1;i<=10;i++){
        printf("%d Hello, World!\n",i);
    }
   
*/



/*

    for(int i=1; i<=3; i++){

        for(int j=1; j<=4; j++){
            printf("%d%d",i,j);
        }
        printf("\n");
    }

*/

/*

for(int i=1; i<=3; i++){
    for(int j=1; j<=4; j++){
        printf("Amish \t");
    }
    printf("\n");
}

*/

/*

for(int i=1; i<=3; i++){
    for(int j=1; j<=10; j++){
        printf("Amish \t");
    }
    printf("\n");
}

*/


/*

for(int i=2; i<=100; i=i*2){
    printf("%d Amish \n",i);
}

*/

/*


for(int i=1; i<=3; i++){
    for(int j=1; j<=i; j++){
        printf("Amish \t");
    }
    printf("\n");
}

*/





/* FUNCTION EXAMPLE */


/*
int ADD(int x, int y){
    int result2 = x+y; 
    return result2;
}

void main(){
    int a,b;
    printf("Enter first value: ");
    scanf("%d",&a);
    printf("Enter second value: ");
    scanf("%d",&b);
    int result1 =ADD(a,b) ;
    printf("first value %d and second value %d ADDITION is %d",a,b,result1);
}
*/

/* RECURSION EXAMPLE */


/*              
void fun(int x){
    if (x==1){
        printf("Amish");
        return;
    }
    else{
        printf("Amish");
        fun(x-1);
    }
}
void main(){
    int n=5;
    fun(n);
}
*/


/*
void fun(int x){
    if( x<=9 ){
        printf("%d",x);
        return;
    }
    else{
        int count1 = x / 10 ; 
        int count2 = x % 10 ;  
        int add = count1 + count2;
        fun(add);
    }
}
void main(){
    int a = 123456789 ;
    fun(a);
}
*/


/*      DESENDING ORDER NUMBER PRINT 
void fun(int x){
    if (x==0)
        return;
    printf("%d ",x);
    fun(x-1);
}

void main(){
    int a=4;
    fun(a);
}
*/


/*      ACENDING ORDER NUMBER PRINT 
void fun(int x){
    if (x==0)
        return;
    fun(x-1);
    printf("%d ",x);  
}
void main(){
    int a = 4;
    fun(a);
}
*/ 


/*
void f(int x){
    if (x==0)
        return;
    printf("%d",x);
    f(x-1);
    printf("%d",x);
}
void main(){
    int a=3;
    f(a);
}
*/


/*
void f(int x){
    if(x==0)
        return;
    f(x-1);
    printf("%d",x);
    f(x-1);
    printf("%d",x);
}
void main(){
    int a=3;
    f(a);
}
*/



/*
int fun(int a){
    if(a!=0)
    return a + fun(a-1);
}
void main(){
    int number,result;
    number = 3;
    result = fun(number);
    printf("%d",result);
}
*/



/*
void foo(int n, int sum){
    int k=0,j=0;
    if(n==0)
    return;
    k=n%10;
    j=n/10;
    sum=sum+k;
    foo(j,sum);
    printf("%d",k);
}
void main(){
    int a=2024,sum=0;
    foo(a,sum);
    printf("%d",sum);

}
*/

/*          Power Calculation
int fun(int base, int power){
    if(power==1)
    return base;
    return base*fun(base,power-1);
}
void main(){
    int a,b;
    printf("Enter base value ");
    scanf("%d",&a);
    printf("Enter power value ");
    scanf("%d",&b);
    int result=fun(a,b);
    printf("%d",result);
}
*/


/*      //  TOWER OF HONUI 
void fun(int n, char source,  char destination,char auxilary){ 
    if (n==1){
        printf("%c-->%c\n",source,destination);
    }
    else{
        fun(n-1,source,auxilary,destination);
        printf("%c-->%c\n",source,destination);
        fun(n-1,auxilary,destination,source);
    }
}
void main(){
    int a,result;
    printf("Enter number of disK: ");
    scanf("%d",&a);
    fun(a,'A','C','B');
}
*/

void main(){
    printf("%d",1/2);
}