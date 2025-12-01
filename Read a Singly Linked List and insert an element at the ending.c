#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct  node*next;
};
int main()
{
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
        else
        {
            temp->next=newnode;
            temp=newnode;
        }
        printf("If you want to continue press 1 otherwise press 0: ");
        scanf("%d",&choice);
    }

    printf("\n");
    printf("If you want to insert element at ending please press 1 otherwiswe press 0: ");
    scanf("%d",&choice);

    if(choice)
    {

        newnode=((struct node*)malloc(sizeof(struct node)));
        printf("Enter a data you want to insert:");
        scanf("%d",&newnode->data);
        newnode->next=0;
        if(head==0)
            head =newnode;
        else
        {
            temp=head;
            while(temp->next !=0)
            {
                temp=temp->next;
            }
            temp->next=newnode;

        }

    }
    printf("\n");
    temp=head;
    while(temp !=0)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
}
