#include<stdio.h>


   /*
    void main(){
    int x=10;
    //printf("%d",x);
    int *p;
    p=&x;
    printf("%d\n",p);
    printf("%d",*p);
    }
    */

    /*
    void main(){
    char x=65;
    char *p;
    p=&x;
    printf("%d\n",p);
    printf("%d",*p);
    }
    */

    /*
    void main(){
    int a[4]={10,20,30,40};
    int *p;
    p=&a[0];
    p=p+1;
    printf("%d\n",p);
    printf("%d",*p);
    }
    */

    /*
    void main(){
    int a[4]={10,20,30,40};
    int *p;
    p=&a[0];
    p++;
    printf("%d\n",p);
    printf("%d",*p);
    }
    */

    /*
    void main(){
    int a[4]={10,20,30,40};
    int *p;
    p=&a;               //==> p=&a[0]
    p+2;                //==> p+2 --> &a[2] but p not update so, p=&a[0]
    printf("%d\t%d \n",p,*p);    //==> p print previous address 
    p=p+2;              //==> p=p+2 --> &a[2] and update p so, p=&a[2]
    printf("%d\t%d",p,*p);   //==> p print updated address 
    }
    */

    /*
    void main(){
    int a[4]={10,20,30,40};
    int *p=a;           //==> &a[0] store in p
    printf("%d\t%d\n",p,*p);
    printf("%d\t%d\n",p+1,*(p+1));
    printf("%d\t%d\n",p+2,*(p+2));
    printf("%d\t%d\n",p+3,*(p+3));   
    }
    */

    /*
    void main(){
    int a[4]={10,20,30,40};
    int *p=a;           //==> &a[0] store in p
    printf("%d\t%d\n",p,*p);
    printf("%d\t%d\n",p+1,*(p+1));
    printf("%d\t%d\n",p+2,*(p+2));
    printf("%d\t%d\n",p+3,*(p+3));  
    printf("\n");                   //==> *(p+1) == p[1]
    printf("%d\t%d\n",p,p[0]);
    printf("%d\t%d\n",p+1,p[1]);
    printf("%d\t%d\n",p+2,p[2]);
    printf("%d\t%d\n",p+3,p[3]);  
    }
    */

    /*
    void swap(int *x, int *y){         
        int temp;          
        temp = *x;              
        *x=*y;
        *y=temp;       
        return;
    }
    void main(){
        int a,b;
        a=10;
        b=20;
        printf("a-->%d\tb-->%d\n",a,b);
        swap(&a,&b);                        // &a--100,  &b--200
        printf("a-->%d\tb-->%d",a,b);
    }
    */

    /*
    void fun(int *);
    void main(){
        int a[4]={10,20,30,40};
        fun(a);
        printf("%d %d",a[0],a[1]);
    }
    void fun(int *p){
        ++p;
        ++*p;
    }
    */

    /*
    void fun(int *);
    void main(){
        int a[4]={10,20,30,40};
        fun(a);
        printf("%d %d",a[0],a[1]);
    }
    void fun(int *p){
        *p++;
    }
    */

    /*
    void fun(int *);
    void main(){
        int a[4]={10,20,30,40};
        fun(a);
        printf("%d %d",a[1],a[2]);
    }
    void fun(int *p){
        ++*p++;
    }
    */

    /*
    void sum(int *,int);
    void main(){
        int a[4]= {10,20,30,40};
        sum(a,4);
    }
    void sum(int *p,int n){
        int s=0;
        for(int i=0; i<n; i++){
            s=s+p[i];
        }   
        printf("%d",s);    
    }
    */

    /*
    void fun(int *);
    void main(){
        int a[2][3]={10,20,30,40,50,60};
        fun(a[0]);
        printf("%d%d%d",a[0][0],a[0][1],a[0][2]);
    }
    void fun(int *p){
        ++p;
        *p++;
        *++p;
        p--;
        *p=100;
    }
    */

    /*
    void main(){
        int a[2][3]={10,20,30,40,50,60};
        fun(a);
        printf("%d%d%d",a[0][0],a[0][1],a[0][2]);
    }
    void fun(int(*p)[3]){
        ++p;
        printf("%d",*((*p+1)+1));
    }
    */

    /*
    void main(){
        int a=300;
        int *p;

        p=&a;
        printf("%d\t",p);
        printf("%d",*p);
    }
    */
    
    /*
    void main(){
        int a=300;
        char *p;

        p=(char *)&a;       //      (char *) ==> typecasting
        printf("%d\t",p);
        printf("%d",*p);
    }
    */

    /*
     void main(){
        int a=160;
        char *p;

        p=(char *)&a;       //      (char *) ==> typecasting
        printf("%d\t",p);
        printf("%d",*p);
    }
    */

    /*
    int ADD(int a, int b){
        return a+b;
    }
    int SUB(int a, int b){
        return a-b;
    }
    int MUL(int a, int b){
        return a*b;
    }
    void main(){
        int (*p) (int,int);
        p=ADD;   
        printf("%d\n",(*p)(10,20));
        p=SUB;   
        printf("%d\n",(*p)(10,20));
        p=MUL;   
        printf("%d\n",(*p)(10,20));    
    }
    */

    /*
    void main(){
        int a[4] = {10,20,30,40};
        int *p[4] = {a+3,a+2,a+1,a};
        int y;
        y= --p[0]-p[1];
        printf("%d\n",y);
        printf("%d",*p[0]);
    }
    */

    /*
    void main(){
    int a=5,b=10,c=15;
    int *p[3] = {&a,&b,&c};
    printf("%d", *p[*p[1]-8]);
    }
    */

    /*
    void main(){
        static int a[]={10,20,30,40,50};
        static int *p[]={a,a+3,a+4,a+1,a+2};
        int **ptr=p;
        ptr++;
        printf("%d\n%d",ptr-p,**ptr);
    }
    */

    /*
    void f(int *);
    int main(){
        int a[2][3]={1,2,3,4,5,6};
        f(a[1]);
        printf("%d%d",a[1][1],a[1][2]);
    }
    void f(int *p){
        p--;
        *p=*p * *p;
        p--;
        *p=*p * *p;
    }
    */

    /*
    void main(){
    int a[4][5]={{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15},{16,17,18,19,20}};
    printf("%d\n",*(*(a+**a+2)+3));
    }
    */

    /*
    int f(int *a, int n){
        if(n<=0)
        return 0;
        else if(*a%2==0)
        return *a+f(a+1,n-1);
        else
        return *a-f(a+1,n-1);
    }
    int main(){
        int a[]={12,7,13,4,11,6};
        printf("%d",f(a,6));
    }
    */
   
    /*
    int f(int *p, int n){
        if (n<=1)
        return 0;
        else
        return  max(f(p+1,n-1),p[0]-p[1]);  // max generate error
    }
    void main(){
        int a[]={3,5,2,6,4};
        printf("%d",f(a,5));
    }
    */

    /*
    #include<string.h>
    void main(){
        char *p = "Amish";
        int i=strlen(p);
        printf("%d", i);
    }
    */

    /*
    #include<string.h>
    void main(){
        char arr[10];

        strcpy(arr,"Amish");
        printf("%s",arr);
    }
    */

    /*
    #include<string.h>
    void main(){
        char *arr;

        strcpy(arr,"Amish");
        printf("%s",arr);
    }
    */

    /*
    #include<string.h>
    void main(){
        char arr[20]="amish kumar";

        strcpy(arr,"ram");
        printf("%s",arr);
    }
    */

    /*
    #include<string.h>
    void main(){
        char arr[10]="amish";
        strcat(arr,"kumar");
        printf("%s",arr);
    }
    */

    /*
    #include<string.h>
    void main(){
        printf("%d",strcmp("amish","amish"));   // both str is same
    }
    */

    /*
    #include<string.h>
    void main(){
        printf("%d",strcmp("amish","anish"));   // 2nd str differnt
    }
    */


    /*
    #include<string.h>
    void main(){
        printf("%d",strcmp("amish","axish"));   // 2nd str differnt   
    }
    */

    /*
    #include<string.h>
    void main(){
        printf("%d",strcmp("amish","alish"));   // 2nd str differnt   
    }
    */

    /*
    #include<string.h>
    void main(){
        printf("%d",strcmp("amish","aaish"));   // 2nd str differnt   
    }
    */

    //  <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<---- STRUCTURE ---->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
    
    // string in struct: string is also the type of array means we can't assign value after declaration,
    // so solution,
    // the solution is three way:
    // 1-way --> variable declare time, array value assign 
    // 2-way --> if variable(array) already declare then,-- user direct value assign with array(string) with the help of "scanf" function
    // 3-way --> if variable(array) already declare then,-- "strcyp" function help to assign value in array

    
    
    
    /*                                             // string in struct all way to access or assign value in string
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void display(struct stu);
    void main(){
        //struct stu s1={20274,"Amish_Kumar"};          // first way

        //struct stu s1;                                //second way
        //s1.roll=20274;
        //scanf("%s",s1.name);
                
        //struct stu s1;                                //third way
        //s1.roll=20274;
       //strcpy(s1.name, "Amish_Kumar");

        display(s1);
    }
    void display(struct stu t){
        printf("USER ERP: %d\n",t.roll);
        printf("USER NAME: %s",t.name);
    }
    */

    /*                                          //  struct with user define function
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void display(struct stu);
    void main(){
        struct stu s1;                                     
        char user_enter[20];

        printf("Enter erp: ");
        scanf("%d",&s1.roll);

        printf("Enter name: ");
        scanf("%s",&user_enter);

        strcpy(s1.name,user_enter);

        display(s1);
    }
    void display(struct stu t){
        printf("USER ERP: %d\n",t.roll);
        printf("USER NAME: %s",t.name);
    }
    */

    /*                                          //  struct with user define function
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void display(struct stu);
    void main(){
        struct stu s = {20274, "Amish_Kumar"};
        display(s);
    }
    void display(struct stu t){
        printf("%d\n",t.roll);
        printf("%s",t.name);
    }
    */

    /*                                        //  struct with user define function
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void display(struct stu);
    void main(){
        struct stu s;

        printf("Enter roll: ");
        scanf("%d",&s.roll);

        printf("Enter name: ");
        scanf("%s",&s.name);

        display(s);
    }
    void display(struct stu m){
        printf("\n%d\t",m.roll);
        printf("%s",m.name);
    }
    */

    /*                                    //  struct with user define function
    #include<string.h>
    struct student_detail{
        int roll;
        char name[20];
    };
    void display(struct student_detail );
    void main(){
       struct student_detail s1;
       
       s1.roll=20274;
       strcpy(s1.name, "amish kumar");

       display(s1);

    }
    void display(struct student_detail t){
        printf("Roll no.: %d\n",t.roll);
        printf("Name: %s",t.name);
    }
    */

    /*                                         //  struct with user define function
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void display(struct stu);
    void main(){
        struct stu s;
        
        s.roll = 20274;                         // valid
        //s.name = "Amish";                       // invalid 
        strcpy(s.name,"Amish");               // valid
        
        display(s);
    }
    void display(struct stu m){
        printf("%d\t",m.roll);
        printf("%s",m.name);
        
    }
    */

    /*                                          //  struct with user define function
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void display(struct stu m, struct stu n){
        printf("%d\t%s\n",m.roll, m.name);
        printf("%d\t%s",n.roll, n.name);
    }
    void main(){
        struct stu s1 = {20274,"Amish"};
        struct stu s2 = s1;
        display(s1,s2);
    }
    */

    /*                                          //  struct 
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void main(){
        struct stu s;
        char user_enter[20];

        printf("Enter roll: ");
        scanf("%d",&s.roll);

        printf("Enter name: ");
        scanf("%s",&user_enter);

        strcpy(s.name, user_enter);

        printf("Roll no.: %d\n", s.roll);
        printf("Name: %s", s.name);
    }
    */
    
    /*                                          //  struct 
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void main(){
        struct stu s;

        printf("Enter roll: ");
        scanf("%d",&s.roll);

        printf("Enter name: ");
        scanf("%s",s.name);

        printf("Roll no.: %d\n", s.roll);
        printf("Name: %s", s.name);
    }
    */
    
    /*                                          //  struct 
    #include<string.h>
    struct stu{
        int roll;
        char name[50];
    };
    void main(){
        //struct stu s = {10,"Amish"};      //correct
        //struct stu s = {"Amish",10};      //invalid
        //struct stu s = {10};             //correct
        //struct stu s = {"Amish"};         //invalid
        struct stu s1 = {20274,"Amish Kumar"};
        struct stu s2 = {20238,"rohan Kumar"};
        //s2=s1;                              //valid
        printf("%d\t%s\n",s1.roll,s1.name);
        printf("%d\t%s",s2.roll,s2.name);
    }
    */

    /*                                          //  struct 
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void main(){
        struct stu s1 = {20274,"Amish"};            
        //printf("S1:\t%d\t%s",s1.roll,s1.name);

        struct stu s2;                                 
        s2.roll=20274;
        //s2.name="Amish";                              //   invalid beco variablr(array) declare so we can't assign any value, if more info go up line 401          
        strcpy(s2.name,"Amish");
        //printf("S2:\t%d\t%s",s2.roll,s2.name);

        struct stu s3 = {0,"Amish"};
        printf("S3:\t%d\t%s\n",s3.roll,s3.name);
    }
    */

    /*                                        //  struct
    #include<string.h>
    struct stu{
        int roll;
        char name[20];
    };
    void main(){
        struct stu s1={20274,"Amish"};              // No Error
        //printf("S1:\t%d\t%s\n",s1.roll,s1.name);       

        struct stu s2={20274};                      // valid
        //printf("S2:\t%d\t%s\n",s2.roll,s2.name);                                     

        //struct stu s3={"Amish"};                    // Error becoz first store interger data type so ERROR
        //printf("S3:\t%d\t%s\n",s3.roll,s3.name);

        //struct stu s4={"Amish",20274};           // Error becoz 1st store int but here comes char so ERROR
        //printf("S4:\t%d\t%s\n",s4.roll,s4.name);
    }
    */

    //  <<<<<<<<<<<<<<<<<<<<---- STRUCTURE with POINTER ---->>>>>>>>>>>>>>>>>>>>
    
    

    /*
    #include<string.h>
    struct stu{                     // struct stu --> user define data type
        int roll;
        char name[20];
    };
    void display(struct stu *);
    void main(){
        struct stu s = {20274, "Amish_Kumar"};
        display(&s);
    }
    void display(struct stu *t){
        printf("%d\n",t->roll);
        printf("%s",t->name);
    }
    */

    /*
    #include<string.h>
    struct stu{                     // struct stu --> user define data type
        int roll;
        char name[20];
    };
    void display(struct stu *);
    void main(){
        struct stu s = {20274, "Amish_Kumar"};
        display(&s);
    }
    void display(struct stu *t){
        printf("%d\n",(*t).roll);
        printf("%s",(*t).name);
    }
    */ 


    //  <<<<<<<<<<<<<<<<<<<<----  Nested STRUCTURE  ---->>>>>>>>>>>>>>>>>>>>


    /*                                                      //  Nested Structures
    #include<string.h>
    struct DOB{
        int day;
        int month;
        int year;
    };
    struct details{
        char name[20];
        int roll;
        struct DOB date;
    };
    void main(){
        struct details s; // here s declare so we can't  direct assign to array value like, < s.name="Amish"; > // invalid so solution is < strcpy(s.name, "Amish"); > 
        strcpy(s.name,"Amish_Kumar");
        s.roll=20274;
        s.date.day=25;
        s.date.month=11;
        s.date.year=2004;

        //printf("User name: %s\nUser roll: %d\nUser DOB: %d/%d/%d",s.name,s.roll,s.date.day,s.date.month,s.date.year);
        printf("User name: %s\n",s.name);
        printf("User roll: %d\n",s.roll);
        printf("User DOB: %d/%d/%d",s.date.day,s.date.month,s.date.year);
    }
    */

    /*                                                      //  Nested Structures
    #include<string.h>
    struct details{
        char name[20];
        int roll;
        struct DOB{
            int day;
            int month;
            int year;
        } date;
    };
    void main(){
        struct details s;
        strcpy(s.name,"Amish");
        s.roll=20274;
        s.date.day=25;
        s.date.month=25;
        s.date.year=25;

        printf("User name: %s\n",s.name);
        printf("User roll: %d\n",s.roll);
        printf("User DOB: %d/%d/%d",s.date.day,s.date.month,s.date.year);
    }
    */

    
    

 
   
    


    //  <<<<<<<<<<<<<<<<<<<<---- miscelloneous topics ---->>>>>>>>>>>>>>>>>>>>


    /*
    void main(){
        char ch;
        ch = getchar();
        printf("%c",ch);
    }
    */

    /*
    void main(){
        int a;
        a = getchar();
        printf("%d",a);
    }
    */

    /*
    void main(){
        char ch;
        ch = getch();
        printf("%c",ch);
    }
    */


    /*
    void main(){
        char ch;
        ch = getche();
        printf("%c",ch);
    }
    */