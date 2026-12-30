#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    struct Node *pred;
    int data;
    struct Node *next;
}Node;

Node* createHead();
void inserthead(Node *h);
void inserttail(Node *h);

int main()
{
    Node *h=createHead();
    while(1)
    {
        int x;
        printf("请输入你的选择\n");
        printf("1.头插\n2.尾插\n3.退出\n4.打印\n");
        scanf("%d",&x);
        switch(x)
        {
            case 1:
            inserthead(h);
            continue;
            case 2:
            inserttail(h);
            continue;
            case 3:
            return;
            case 4:
            print(h);
            continue;
            default:
            continue;
        }
    }
}

Node* createHead()
{
    Node *head=(Node *)malloc(sizeof(Node));
    if( head==NULL)
    {
        printf("创建失败\n");
        return NULL;
    }
    head->pred=NULL;
    head->next=NULL;
    return head;
}

void inserthead(Node *h)
{
    if(h==NULL)
    {
        printf("链表为空\n");
        return;
    }
    Node *newnode=(Node *)malloc(sizeof(Node));
    if( newnode==NULL)
    {
        printf("分配失败\n");
        return;
    }
    newnode->pred=h;
    newnode->next=h->next;

    if(h->next !=NULL)
    {
        h->next->pred=newnode;
    }
    h->next=newnode;
    printf("请输入数据\n");
    scanf("%d",&newnode->data);
    return;
}

void inserttail(Node *h)
{
    if(h==NULL)
    {
        printf("链表为空\n");
        return;
    }
    Node *newnode=(Node *)malloc(sizeof(Node));
    if( newnode==NULL)
    {
        printf("分配失败\n");
        return;
    }
    while(h->next!=NULL)
    {
        h=h->next;
    }
    h->next=newnode;
    newnode->pred=h;
    newnode->next=NULL;
    printf("请输入数据\n");
    scanf("%d",&newnode->data);
    return;
}

void print(Node *h)
{
    if(h==NULL)
    {
        printf("链表为空\n");
        return;
    }
    Node *p=h->next;
    while(p!=NULL)
    {
        printf("%d",p->data);
        p=p->next;
    }
    return;
}