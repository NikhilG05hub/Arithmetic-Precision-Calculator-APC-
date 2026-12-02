#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
#include "header.h"

int main(int argc, char *argv[])
{
    int flag=0;
    int flag2=0;
    Calci *head1=NULL;
    Calci *tail1=NULL;
    Calci *head2=NULL;
    Calci *tail2=NULL;
    // Validation Part 
    if(argc!=4)
    {
        printf("INFO : Too Many Arguments or Few Arguments to perform Operation\n");
        printf("PASS INPUT : Input : a.out Operand1 Operator(+ , - , x , /) Operand2\n");
        return 1;
    }
    if(strcmp(argv[2],"+")!= 0 && strcmp(argv[2],"-")!= 0 && strcmp(argv[2],"x")!= 0 && strcmp(argv[2],"/")!= 0)
    {
        printf("Invalid Operation...\nPlease Enter operation (+, -, ,x /)\n");
        return 1;
    }
    if(!(validate_operand1(argv[1])))
    {
        printf("INVALID OPERAND : An operand should be integer Value\n");
        return 1;
    }
    if(!(validate_operand2(argv[3])))
    {
        printf("INVALID OPERAND : An operand should be integer Value\n");
        return 1;
    }
    // creating nodes for first list using opeartin insert_at_last()
    char *str=argv[1];
    int i=0;
    if(str[0]=='-')
    {
        flag=1;
        i=1;
    }
    else if(str[0]=='+')
    {
        i=1;
    }
    for( i;str[i]!='\0';i++)
    {
        
        int num=str[i]-'0';
        if(Insert_at_last(&head1,&tail1,num)==FAILURE)
        {
            printf("INFO : Insertion Failure\n");
            return FAILURE;
        }
    }
    print_list(head1);

    str=argv[3];
    i=0;
    if(str[0]=='-')
    {
        flag2=1;
        i=1;
    }
    else if(str[0]=='+')
    {
        
        i=1;
    }
    for( i;str[i]!='\0';i++)
    {
        int num=str[i]-'0';
        if(Insert_at_last(&head2,&tail2,num)==FAILURE)
        {
            printf("INFO : Insertion Failure\n");
            return 1;
        }
    }
    print_list(head2);
    if((flag==0 && flag2 ==1) && (strcmp(argv[2],"-")==0))
    {
        printf("The ADDITION of %s and %s is \n",argv[1],argv[3]);
        do_addition(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if((flag==1 && flag2 ==0) && (strcmp(argv[2],"-")==0))
    {
        printf("The ADDITION of %s and %s is \n",argv[1],argv[3]);
        do_addition(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if((flag==1 && flag2 ==1) && (strcmp(argv[2],"+")==0))
    {
        printf("The ADDITION of %s and %s is \n-",argv[1],argv[3]);
        do_addition(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if((flag==0 && flag2 ==1) && (strcmp(argv[2],"+")==0))
    {
        printf("The SUBTRACTION of %s and %s is \n",argv[1],argv[3]);
        do_Substract(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    
    if((flag==1 && flag2 ==1) && (strcmp(argv[2],"-")==0))
    {
        printf("The SUBTRACTION of %s and %s is \n",argv[1],argv[3]);
        case_do_Substract(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    
    if(flag==1 &&  (strcmp(argv[2],"+")==0))
    {
        printf("The SUBSTRACTION of %s and %s is \n",argv[1],argv[3]);
        case_do_Substract(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if((flag==1 && flag2 ==1) && (strcmp(argv[2],"x")==0))
    {
        printf("The Multiplication of %s and %s is \n",argv[1],argv[3]);
        do_Multiplication(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if((flag==1 || flag2 ==1) && (strcmp(argv[2],"x")==0))
    {
        printf("The Multiplication of %s and %s is \n-",argv[1],argv[3]);
        do_Multiplication(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if(strcmp(argv[2],"+")==0)
    {
        printf("The addition of %s and %s is \n",argv[1],argv[3]);
        do_addition(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if(strcmp(argv[2],"-")==0)
    {
        printf("The Substraction of %s and %s is \n",argv[1],argv[3]);
        do_Substract(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if(strcmp(argv[2],"x")==0)
    {
        printf("The Multiplication of %s and %s is \n",argv[1],argv[3]);
        do_Multiplication(&head1,&head2,&tail1,&tail2);
        return 0;
    }
    if(strcmp(argv[2],"/")==0)
    {
       // printf("DEBUG1 : Do division entered\n");
       // printf("DEBUG2 : Before Removing leading Zeros \n");
        if(remove_leading_zeros(&head1) == FAILURE)
        {
            printf("List is empty\n");
            return 1;
        }
        if(remove_leading_zeros(&head2) == FAILURE)
        {
            printf("List is empty\n");
            return 1;
        }
        //printf("DEBUG3 : After Removing leading Zeros \n");
        
        if((*head2).data == 0)
        {
            printf("INFO : Denominator is 0\nThe Result is undefined\n");
            return 0;
        }
        if((*head1).data==0)
        {
            printf("The Division of %s and %s is : 0 \n",argv[1],argv[3]);
            return 0;
        }
        int resulT= list_Compare(&head1,&head2);
    
        if(resulT==0)
        {
            if(flag==1 && flag2 == 0 || flag==0 && flag2 ==1)
            {
                printf("The Division of %s and %s is : -1 \n",argv[1],argv[3]);
                return 0;
            }
            else if(flag==1 && flag2 == 1 )
            {
                printf("The Division of %s and %s is : 1 \n",argv[1],argv[3]);
                return 0;
            }
            else
            {
                printf("The Division of %s and %s is : 1 \n",argv[1],argv[3]);
                return 0;
            }
            
        }
        // if second operand is greater 
        if(resulT==-1)
        {
            printf("The Division of %s and %s is : 0 \n",argv[1],argv[3]);
            return 0;
        }
        printf("The Division of %s and %s is \n",argv[1],argv[3]);
        if(do_Division(&head1,&head2,&tail1,&tail2)==FAILURE)
        {
            printf("INFO : Division Fails\n");
            return 1;
        }
        return 0;
    }
}


int validate_operand1(char *str)
{
    
    if(str==NULL || str[0]=='\0')
    {
        return FAILURE;
    }
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[0]=='-' || str[0]=='+')
        {
            continue;
        }
        else if(str[i]<'0'|| str[i]>'9')
        {
            return FAILURE;
        }
    }
    return SUCCESS;
}
int validate_operand2(char *str)
{
    
    if(str==NULL || str[0]=='\0')
    {
        return FAILURE;
    }
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[0]=='-' || str[0]=='+')
        {
            continue;
        }
        
        if(str[i]<'0'|| str[i]>'9')
        {
            return FAILURE;
        }
    }
    return SUCCESS;
}
int Insert_at_last(Calci **head,Calci **tail,int udata)
{
    Calci *newNode=malloc(sizeof(Calci));
    if(newNode==NULL)
    {
        return FAILURE;
    }
    newNode->data=udata;
    newNode->next=NULL;
    newNode->prev=NULL;
    if((*head)==NULL)
    {
        (*head)=newNode;
        (*tail)=newNode;
        return SUCCESS;
    }
    newNode->prev=(*tail);
    (*tail)->next=newNode;
    (*tail)=newNode;
    return SUCCESS;
}
void print_list(Calci *head)
{
    if(head==NULL)
    {
        printf("INFO : List is empty\n");
    }
    printf("Head-> ");
    while(head)
    {
        /* Printing the list */
		printf("%d <-", head -> data);

        /* Travering in forward direction */
        head=head->next;
        if(head)
        {
            printf("> ");
        }
    }
    printf("Tail\n");
}
void do_addition(Calci **head1,Calci **head2,Calci **tail1,Calci **tail2)
{
    Calci * headR=NULL;
    Calci * tailR=NULL;
    Calci *temp1=(*tail1);
    Calci *temp2=(*tail2);
    int carry=0;
    while(temp1 || temp2)
    {
        if(temp1 && temp2)
        {
            int data = temp1 -> data + temp2 -> data + carry;
            int rem = data % 10;
            carry = data /10;
            if(Insert_at_first(&headR,&tailR,rem)==FAILURE)
            {
                printf("INFO : Insertion Failure\n");
                return;
            }
            temp1 = temp1 -> prev;
            temp2 = temp2 -> prev;
        }
        else if( temp1 && (temp2 == NULL))
        {
            int data = temp1 -> data + carry;
            int rem = data % 10;
            carry = data /10;
            if(Insert_at_first(&headR,&tailR,rem)==FAILURE)
            {
                printf("INFO : Insertion Failure\n");
                return;
            }
            temp1 = temp1 -> prev;
        }
        else if ( (temp1 == NULL) && temp2)
        {
            int data = temp2 -> data + carry;
            int rem = data % 10;
            carry = data /10;
            if(Insert_at_first(&headR,&tailR,rem)==FAILURE)
            {
                printf("INFO : Insertion Failure\n");
                return;
            }
            temp2 = temp2 -> prev;
        }
        
    }
    if(carry)
    {
        if(Insert_at_first(&headR,&tailR,carry)==FAILURE)
        {
            printf("INFO : Insertion Failure\n");
            return;
        }
        carry=0;
    }
    print_list_operation(headR);
    
}
int Insert_at_first(Calci ** head, Calci **tail, int data)
{
    Calci *newNode=malloc(sizeof(Calci));
    if(newNode==NULL)
    {
        return FAILURE;
    }
    newNode->data=data;
    newNode->next=NULL;
    newNode->prev=NULL;
    if(*head==NULL)
    {
        (*head)=newNode;
        (*tail)=newNode;
        return SUCCESS;
    }
    newNode->next=(*head);
    (*head)->prev=newNode;
    (*head)=newNode;
    return SUCCESS;
}
void print_list_operation(Calci *head)
{
    if(head==NULL)
    {
        printf("INFO : List is empty\n");
    }
    while(head)
    {
        /* Printing the list */
		printf("%d ", head -> data);

        /* Travering in forward direction */
        head=head->next;
        if(head)
        {
            printf(" ");
        }
    }
    printf("\n");
}
void do_Substract(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2)
{
    Calci * headR=NULL;
    Calci * tailR=NULL;
    Calci *temp1=(*tail1);
    Calci *temp2=(*tail2);
    int borrow=0;
    int negative =0;
    int result = list_Compare(head1, head2);
    //Operand 2 is greater
    
    if(result==1)
    {
        negative=1;
        temp1=(*tail2);
        temp2=(*tail1);
    }
    else if(result == 0)
    {
        printf("0\n");
        return ;
    }
    
    while( (temp1 !=NULL))
    {
         int digit1=(temp1 -> data) - borrow;
         int digit2=0;
         borrow=0;
        if(temp2 != NULL)
        {
            digit2 = temp2 -> data;
        }
        if(digit1 < digit2)
        {
            digit1 = digit1 + 10;
            borrow=1;
        }
        int data = digit1 - digit2;
        if(Insert_at_first(&headR, &tailR, data) == FAILURE)
        {
            printf("INFO : Insertion Failure\n");
            return ;
        }
        temp1 = temp1 -> prev;
        if(temp2 != NULL)
        {
            temp2 = temp2 -> prev;
        }
    }
    while(headR -> data == 0)
    {
        Calci * tempZ= headR;
        headR = headR -> next;
        headR -> prev = NULL;
        free(tempZ);
    }
    if(negative)
    {
       printf("-");
    }
    print_list_operation(headR);
}
int list_Compare(Calci **head1 , Calci **head2)
{
    unsigned list1_Count=0;
    unsigned list2_Count=0;
    Calci *temp1=(*head1);
    while(temp1 !=NULL)
    {
        list1_Count++;
        temp1 = temp1 -> next;
    }
    Calci *temp2 = (*head2);
    while(temp2 != NULL)
    {
        list2_Count++;
        temp2 = temp2 -> next;
    }
    if(list1_Count < list2_Count)
    {
        return 1;
    }
    else if(list1_Count > list2_Count)
    {
        return -1;
    }
    
        temp1 = (*head1);
        temp2 = (*head2);
        while(temp1 && temp2)
        {
            if((temp1 -> data) == (temp2 -> data))
            {
                temp1 = temp1 -> next;
                temp2 = temp2 -> next;
                continue;
            }
             if((temp1 -> data) < (temp2 -> data))
            {
                return 1; // Second operand is greater 
            }
            else
            {
                return -1; // First Operand is greater 
            }
            temp1=temp1->next;
            temp2=temp2->next;
        }
    
    return 0; // if both operand are equal ;
}

void delete_list(Calci ***head)
{
    if((**head)==NULL)
    {
       // printf("List is empty\n");
        return;
    }
    Calci *temp= (**head);
    
    while(temp != NULL)
    {
        Calci *next = temp->next;

        free(temp);

        temp = next;
    }
    (**head)=NULL;
}
void do_Multiplication(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2)
{
    Calci *headR= NULL;
    Calci *tailR= NULL;
    Calci *headR1= NULL;
    Calci *tailR1= NULL;
    Calci *headR2= NULL;
    Calci *tailR2= NULL;
    
    Calci * temp2 = (*tail2);
    int count =0;
    int carry = 0;
    while(temp2 != NULL)
    {
        carry=0;
        int digit1 = temp2 -> data;
        Calci * temp1 = (*tail1);
        while(temp1 != NULL)
        {
            int digit2= temp1 -> data;
            int data = (digit1 * digit2) + carry;
            int rem= data % 10;
            carry = data / 10;
            if(count == 0)
            {
                Insert_at_first(&headR1,&tailR1,rem);
                
            }
            else
            {
                Insert_at_first(&headR2,&tailR2,rem);   
            }
            temp1=temp1->prev;

        }
        
        if(count==0 && carry>0)
        {
            Insert_at_first(&headR1,&tailR1,carry);
            carry=0;
        }
        else if( count >0 && carry > 0)
        {
            Insert_at_first(&headR2,&tailR2,carry);
            carry=0;
        }
        if(count > 0)
        {
            add_headR1_headR2(&headR,&tailR,&headR1,&tailR1,&headR2,&tailR2);
        }
        temp2= temp2->prev;
        count++;
        for(int i=0 ; i<count ; i++)
        {
            Insert_at_first(&headR2,&tailR2,0);
        }
        
    }
    remove_leading_zeros(&headR1);
    
    print_list_operation(headR1);
}
void add_headR1_headR2(Calci **headR, Calci **tailR,Calci **headR1, Calci **tailR1,Calci **headR2,Calci **tailR2)
{
    Calci *temp1 = (*tailR1);
    Calci *temp2 = (*tailR2);
    int carry =0;
    int digit1=0;
    int digit2 = 0;
    while((temp1 != NULL) || (temp2 != NULL))
    {
        int digit1=0;
        int digit2 = 0;
        if(temp1 != NULL)
        {
            digit1 = temp1->data;
            temp1 = temp1->prev;
        }
        if(temp2 != NULL)
        {
            digit2 = temp2->data;
            temp2 = temp2->prev;
        }
        int data = digit1 + digit2 + carry;
        int rem = data % 10;
        carry = data / 10;
        if(Insert_at_first_header(&headR, &tailR, rem) == FAILURE)
        {
            printf("INFO : Insertion Failure\n");
            delete_list(&headR);
            return;
        }
    }
    if(carry)
    {
        if(Insert_at_first_header(&headR,&tailR,carry)==FAILURE)
        {
            printf("INFO : Insertion Failure\n");
            return;
        }
        carry=0;
    }
    delete_list(&headR1);
    (*tailR1)= NULL;
    (*headR1)=(*headR);
    (*tailR1)=(*tailR);
    (*headR)=(*tailR)=NULL;
    delete_list(&headR2);

}
int Insert_at_first_header(Calci ***head, Calci ***tail, int data)
{
    Calci *newNode=malloc(sizeof(Calci));
    if(newNode==NULL)
    {
        return FAILURE;
    }
    newNode->data=data;
    newNode->next=NULL;
    newNode->prev=NULL;
    if(**head==NULL)
    {
        (**head)=newNode;
        (**tail)=newNode;
        return SUCCESS;
    }
    newNode->next=(**head);
    (**head)->prev=newNode;
    (**head)=newNode;
    return SUCCESS;
}
int remove_leading_zeros(Calci **head)
{
    if(*head == NULL)
    {
        return FAILURE;

    }
    while((*head)->next!= NULL && (*head)-> data ==0 )
    {
        Calci *tempR= (*head);
        (*head)=(*head)->next;
        if (*head != NULL)
        {
            (*head)->prev = NULL;
        }

        free(tempR);

    }
    return SUCCESS;
}
void case_do_Substract(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2)
{
    Calci * headR=NULL;
    Calci * tailR=NULL;
    Calci *temp1=(*tail1);
    Calci *temp2=(*tail2);
    int borrow=0;
    int negative =0;
    int result = list_Compare(head1, head2);
    //Operand 2 is greater
    
    if(result==1)
    {
        negative=1;
        temp1=(*tail2);
        temp2=(*tail1);
    }
    else if(result == 0)
    {
        printf("0\n");
        return ;
    }
    
    while( (temp1 !=NULL))
    {
         int digit1=(temp1 -> data) - borrow;
         int digit2=0;
         borrow=0;
        if(temp2 != NULL)
        {
            digit2 = temp2 -> data;
        }
        if(digit1 < digit2)
        {
            digit1 = digit1 + 10;
            borrow=1;
        }
        int data = digit1 - digit2;
        if(Insert_at_first(&headR, &tailR, data) == FAILURE)
        {
            printf("INFO : Insertion Failure\n");
            return ;
        }
        temp1 = temp1 -> prev;
        if(temp2 != NULL)
        {
            temp2 = temp2 -> prev;
        }
    }
    while(headR -> data == 0)
    {
        Calci * tempZ= headR;
        headR = headR -> next;
        headR -> prev = NULL;
        free(tempZ);
    }
    if(!(negative))
    {
       printf("-");
    }
    print_list_operation(headR);
}
int do_Division(Calci **head1, Calci **head2,
                Calci **tail1, Calci **tail2)
{
    Calci *temp_head = NULL;
    Calci *temp_tail = NULL;

    Calci *headR = NULL;
    Calci *tailR = NULL;

    Calci *temp = *head1;

    while (temp != NULL)
    {
        // Step 1: Bring down one digit
        if (Insert_at_last(&temp_head, &temp_tail,
                           temp->data) == FAILURE)
        {
            return FAILURE;
        }

        // Step 2: Remove leading zeros
        remove_leading_zeros(&temp_head);

        // Step 3: Update tail
        temp_tail = temp_head;

        while (temp_tail->next != NULL)
        {
            temp_tail = temp_tail->next;
        }

        int count = 0;

        // Step 4: Repeated subtraction
        while (list_Compare(&temp_head, head2) == -1 ||
               list_Compare(&temp_head, head2) == 0)
        {
            Calci *rem_head = NULL;
            Calci *rem_tail = NULL;

            if (division_subtract(&temp_head, head2,
                                  &temp_tail, tail2,
                                  &rem_head, &rem_tail) == FAILURE)
            {
                return FAILURE;
            }

            // Free previous remainder
            Calci *del = temp_head;

            while (del != NULL)
            {
                Calci *next = del->next;
                free(del);
                del = next;
            }

            // Update remainder
            temp_head = rem_head;
            temp_tail = rem_tail;

            count++;
        }

        // Step 5: Store quotient digit
        if (Insert_at_last(&headR, &tailR, count) == FAILURE)
        {
            return FAILURE;
        }

        temp = temp->next;
    }

    // Step 6: Remove leading zeros
    remove_leading_zeros(&headR);

    // Step 7: Print quotient
    print_list_operation(headR);

    return SUCCESS;
}
int division_subtract(Calci **head1, Calci **head2,Calci **tail1, Calci **tail2,Calci **headR, Calci **tailR)
{
    Calci *temp1 = *tail1;
    Calci *temp2 = *tail2;

    int borrow = 0;

    while (temp1 != NULL)
    {
        int digit1 = temp1->data - borrow;
        int digit2 = 0;

        borrow = 0;

        if (temp2 != NULL)
        {
            digit2 = temp2->data;
        }

        if (digit1 < digit2)
        {
            digit1 += 10;
            borrow = 1;
        }

        int data = digit1 - digit2;

        if (Insert_at_first(headR, tailR, data) == FAILURE)
        {
            return FAILURE;
        }

        temp1 = temp1->prev;

        if (temp2 != NULL)
        {
            temp2 = temp2->prev;
        }
    }

    remove_leading_zeros(headR);

    return SUCCESS;
}
