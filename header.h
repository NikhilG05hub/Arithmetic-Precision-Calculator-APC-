/*#include<stdio.h>
#include<stdlib.h>*/
typedef struct cal_r
{
    int data;
    struct cal_r *next;
    struct cal_r *prev;
}Calci;

#define SUCCESS 1
#define FAILURE 0
int Insert_at_last(Calci **head,Calci **tail,int udata);
int validate_operand1(char *str);
int validate_operand2(char *str);
void print_list(Calci *head);
void print_list_operation(Calci *head);
int Insert_at_first(Calci ** head, Calci **tail, int data);
void do_addition(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2);
void do_Substract(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2);
void do_Multiplication(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2);
int list_Compare(Calci **head1 , Calci **head2);
void delete_list(Calci ***head);
void add_headR1_headR2(Calci **headR, Calci **tailR,Calci **headR1, Calci **tailR1,Calci **headR2,Calci **tailR2);
int Insert_at_first_header(Calci ***head, Calci ***tail, int data);
int remove_leading_zeros(Calci **head);
int  do_Division(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2);
int division_subtract(Calci **head1, Calci **head2,Calci **tail1, Calci **tail2,Calci **headR, Calci **tailR);
void case_do_Substract(Calci **head1, Calci **head2, Calci **tail1, Calci **tail2);
