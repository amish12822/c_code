/*
#include<stdio.h>
#include <stdlib.h>

struct node{                        //TEMPLATE
    int data;                       //TEMPLATE
    struct node *link;              //TEMPLATE
}  *head = NULL;                    //DECLEARE HEAD IS GLOBAL

void Traversal(){
    struct node *ptr = head;
    if(ptr==NULL)
        return;
    while(ptr!=NULL){
        printf("%d\n",ptr->data);
        ptr=ptr->link;
    }
}

void main(){
    //store 3 node linked list
    struct node *first,*second,*third;                          

    first = malloc(sizeof(struct node));
    second = malloc(sizeof(struct node));
    third = malloc(sizeof(struct node));
    head = first;
    
    // store date and address of 3 node linked list
    if (head!=NULL&&second!=NULL&&third!=NULL){
        head->data=10;
        head->link=second;
        second->data=20;
        second->link=third;
        third->data=30;
        third->link=NULL;
    }

    Traversal();
}
*/


#include<stdio.h>
#include <stdlib.h>

struct node{                    //TEMPLATE
    int data;                   //TEMPLATE
    struct node *link;          //TEMPLATE
}  *head = NULL;                //DECLEARE HEAD IS GLOBAL


////////USER DEFINE LINKED LIST////////
void USER_DEFINE_LINKED_LIST(){
   
    int number_of_node;
    char error = 'T';
    // ask number of node in linked list
    printf("Enter Number of NODE: ");
    scanf("%d",&number_of_node);
    // store address of dynamic memory in variable
    struct node *N[number_of_node];                          
      for(int i=0;i<number_of_node;i++){
        N[i]=malloc(sizeof(struct node));
    }
    // store first node address in head
    head = N[0];
    // check dynamic memory variable is valid or Invalid(NULL)
    for(int i=0;i<number_of_node;i++){
        if(N[i]==NULL)
            error ='F';
            break;
    }
    // valid Linked list
    if (error=='T'){
        // store date in node->data
        int data_store[number_of_node];
        for(int i=0;i<number_of_node;i++){
            printf("Enter Node[%d] value: ",i+1);
            scanf("%d",&data_store[i]);
            N[i]->data=data_store[i];
        }
        // store address in node->link
        for(int i=0;i<number_of_node;i++){
            if(i!=(number_of_node)-1){
                N[i]->link=N[i+1];
            }
            else if(i==(number_of_node)-1){
                N[i]->link=NULL;
            }
        }
    }
}



/*  OPERATION   */

    //print node->DATA
    void print_node_data(){         // head = first
            printf("%d\n",head->data);
            printf("%d\n",head->link->data);
            printf("%d\n",head->link->link->data);
        }

    // print node->LINK
    void print_node_link(){         // head = first
        printf("%d\n",head->link);
        printf("%d\n",head->link->link);
        printf("%d\n",head->link->link->link);
    }

    // print NODE DATA
    void Traversal(){
        struct node *ptr = head;
        if(ptr==NULL){
            printf("null");
        return;
        }
        while(ptr!=NULL){
            printf("Traversal of Linked List: %d\n",ptr->data);
            ptr=ptr->link;
        }printf("\n");
    }
    
    // print NODE ADDESS
    void print_node_address(){
        struct node *ptr=head;
        if(ptr){
            while(ptr!=NULL){
                printf("%d\n",ptr);
                ptr=ptr->link;
            }
        }
    }

    // print number of nodes
    void Count_node(){
        struct node *ptr=head;
        int count=0;
        if(ptr)
            while(ptr!=NULL){
                count++;
                ptr=ptr->link;
            }
        printf("Total number of NODE: %d\n",count);
    }

    // print data of last node
    void print_last_node_data(){
        struct node *ptr=head;
        if(ptr)
            while(ptr->link!=NULL){
                ptr=ptr->link;
            }
            printf("%d",ptr->data);
    }

    // print data of second last node
    void print_second_last_node_data(){
        struct node *ptr=head;
        if (ptr!=NULL&&ptr->link!=NULL){
            while(ptr->link->link!=NULL){
                ptr=ptr->link;
            }
            printf("%d",ptr->data);
        }
    }
    
    // search key value is present is node->data or not
    void search_key_in_node(int key){
        struct node *ptr=head;
        if(ptr)
            while(ptr!=NULL){
                if(ptr->data==key){
                    printf("Yes");
                    return;
                }
                ptr=ptr->link;
            }
            printf("No");
    }

    // print node data in alternate flow approach 1
    void print_alternet_node_data_approach1(){
        struct node *ptr=head;
        if(ptr!=NULL&&ptr->link!=NULL)
            while(ptr!=NULL){
                printf("%d\t",ptr->data);
                ptr=ptr->link->link;
            }
    }

    // print node data in alternate flow approach 2
    void print_alternet_node_data_approach2(){
        struct node *ptr=head;
        int count = 0;
        if(ptr){
            while(ptr!=NULL){
                if(count%2==0){
                    printf("%d\t",ptr->data);
                }
                count++;
                ptr=ptr->link;
            }
        }
    }

    // insert new node at begin , NOT RETURN LINKED LIST UPDATEDATION 
    void insertion_at_begin(int key){
        struct node *ptr=head;
        struct node *temp;
        temp=malloc(sizeof(struct node));
        if(temp){
            temp->data=key;
            temp->link=ptr;
            ptr=temp;

        }
    }


    // insert new node at begin , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    struct node * insertion_at_beginupdate1(int key){
        struct node *temp=malloc(sizeof(struct node));
        if(temp){
            temp->data=key;
            temp->link=head;
            head=temp;
        }
        return head;
    }

    // insert new node at begin , RETURN LINKED LIST UPDATEDATION // CALL BY REFERENCE & head is Global
    void insertion_at_beginupdate2(int key){
        struct node **ptr=&head;
        struct node *temp=malloc(sizeof(struct node));
        if(temp){
            temp->data=key;
            temp->link=*ptr;
            *ptr=temp;
        }
    }
    
 
    // insert new node at end , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    struct node * insertion_at_endupdate1(int key){

 
        struct node *ptr=head; 
        struct node *temp=malloc(sizeof(struct node));
        if(temp){
            temp->data=key;
            temp->link=NULL;
            if (ptr){
                while(ptr->link!=NULL){
                    ptr=ptr->link;
                }
                ptr->link=temp;
            }
            
        }
        return head;
    }

    // insert new node at between two node , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    struct node * insertion_at_betweenupdate1(int key){
        struct node *ptr=head;
        struct node *temp=malloc(sizeof(struct node));
        if (temp){
            temp->data=key;
            temp->link=ptr->link->link;
            ptr->link->link=temp;
        }
        return ptr;
    }



    // deletion node at begin , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    struct node * deletion_at_begin_update(){
        struct node *ptr=head;
        if(ptr==NULL)
            return head;
        head=head->link;
        free(ptr);
        return head;
    }


    // deletion node at end , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    struct node * deletion_at_end_update(){
        struct node *ptr1 , *ptr=head;
        
        if(ptr==NULL)
            return ptr;
        else if (ptr->link==NULL){
            ptr=ptr->link;
            return ptr;
        }
        while(ptr->link->link!=NULL){
            ptr=ptr->link;
        }
        ptr1=ptr;
        ptr->link=NULL;
        free(ptr1->link);
        return head;
    }


    // find&print the node->date between linked list Approach 1  
    void find_mid_node_data_approach1(){
        struct node *ptr=head,*ptr1=head;

        int count=0;
        if(ptr){
            while(ptr!=NULL){
                count++;
                ptr=ptr->link;
            }
        }
        if(count){
            for(int i=1;i<=count/2;i++){
                ptr1=ptr1->link;
            }
            printf("%d",ptr1->data);
        }
    }





    // find&print the node->date between linked list Approach 2
    void find_mid_node_data_approach2(){
        struct node *slow,*fast;
        slow=head;
        fast=head;
        if(head==NULL)
            return;
        while(fast!=NULL&&fast->link){
            slow=slow->link;
            fast=fast->link->link;
        }
        printf("%d",slow->data);
    }




    void reverse_the_linked_list_data(struct node *ptr){       
            if(ptr){
                reverse_the_linked_list_data(ptr->link);
                printf("%d\t",ptr->data);
            }
    }

    // reverse the linked list node     
    struct node * reverse_the_linked_list_node(){
        struct node *pre,*curr,*nex;
        if(head==NULL||head->link==NULL)
            return head;
        pre=NULL;
        curr=head;
        while(curr!=NULL){
            nex=curr->link;
            curr->link=pre;
            pre=curr;
            curr=nex;
        } 
        return pre;
    }



    void singly_linked_list(){
        
        struct node *first_ll,*second_ll,*result_ll;
        printf("1st linked list ");USER_DEFINE_LINKED_LIST();
        first_ll=head;
        
        printf("2nd linked list ");USER_DEFINE_LINKED_LIST();
        second_ll=head;

        printf("%d\n",first_ll);
        printf("%d",second_ll);

        // if(first_ll->data < second_ll->data){
        //     result_ll->data=first->data;
            
        // }



        // I CAN'T SOLVE THIS
        
    }


















    void main(){

        //USER_DEFINE_LINKED_LIST();
        
        
        struct node *first,*second,*third;                          

        first = malloc(sizeof(struct node));
        second = malloc(sizeof(struct node));
        third = malloc(sizeof(struct node));
        head = first;                           

        if (head!=NULL&&second!=NULL&&third!=NULL){
            first->data=10;     first->link=second;
            second->data=20;    second->link=third;
            third->data=30;     third->link=NULL;
        }
        
        
        


    /*                  OPERATION                   */

    //print_node_data();                        // print node->DATA
    //print_node_link();                        // print node->LINK
    //Traversal();                              // print NODE DATA 
    //print_node_address();                     // print NODE ADDESS
    //Count_node();                             // print number of nodes

    //print_last_node_data();                   // print data of last node
    //print_second_last_node_data();            // print data of second last node
   
    //search_key_in_node(31);                   // search key value is present is node->data or not
    //print_alternet_node_data_approach1();     // print node data in alternate flow approach 1
    //print_alternet_node_data_approach2();     // print node data in alternate flow approach 2

    //insertion_at_begin(5);                    // insert new node at begin , NOT RETURN LINKED LIST UPDATEDATION 
    //Count_node();   
    //Traversal(); 

    //head=insertion_at_beginupdate1(5);        // insert new node at begin , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    //Count_node();
    //Traversal(); 

    //insertion_at_beginupdate2(5);             // insert new node at begin , RETURN LINKED LIST UPDATEDATION // CALL BY REFERENCE & head is Global
    //Count_node();
    //Traversal(); 

    //head=insertion_at_endupdate1(5);          // insert new node at end , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    //Count_node();
    //Traversal();

    //head=insertion_at_betweenupdate1(5);      // insert new node at between two node , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    //Count_node();
    //Traversal();

    //head=deletion_at_begin_update();          // deletion node at begin , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    //Count_node();
    //Traversal();

    //head=deletion_at_end_update();            // deletion node at end , RETURN LINKED LIST UPDATEDATION // CALL BY VALUE & head is Global
    //Count_node();
    //Traversal();


    //find_mid_node_data_approach1();           // find&print the node->date between linked list Approach 1   
    //find_mid_node_data_approach2();           // find&print the node->date between linked list Approach 2     
    
    //reverse_the_linked_list_data(head);       // reverse the linked list node data             

    //head=reverse_the_linked_list_node();      // reverse the linked list node      
    //Traversal();

    //singly_linked_list();                     // NOT SOLVE
}