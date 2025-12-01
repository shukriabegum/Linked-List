#include<stdio.h>
#include<stdlib.h>
struct node{int data;
struct  node*next;
};
int main(){
struct node*head,*temp,*newnode;
head=0;
int choice=1;
while(choice)
{
   newnode=((struct node*)malloc(sizeof(struct node)));
  printf("Enter a data:");
  scanf("%d",&newnode->data);
  newnode->next=0;
  if(head==0)
  {
      head=temp=newnode;
  }
  else{
    temp->next=newnode;
    temp=newnode;
  }
  printf("If you want to continue press 1 otherwise press 0: ");
  scanf("%d",&choice);
}
printf("\n");
temp=head;
while(temp !=0)
{
    printf("%d->",temp->data);
    temp=temp->next;
}
}
