#include <stdio.h>
#include <string.h>
#include <stdlib.h>

static int count =0;

typedef struct Node
{
    int data;
    struct Node *next;
}Node;

void reverse(Node *h);
Node* createHead();
void menu(Node *h);
void insertTail(Node *h);
void print(Node*h);
void fquan(Node *h);
void fban(Node *h);
Node* createcopy(Node *h);
void freelist(Node *h);


int main()
{
    Node *h=createHead();
    menu(h);
    return;
}


Node* createHead()
{
    Node *h =(Node *)malloc(sizeof(Node));
    if(h==NULL)
    {
        printf("创建失败\n");
        return NULL;
    }
    h->next=NULL;
    return h;
}

void reverse(Node *h)
{
    Node *pre,*p,*q;
    pre=NULL;
    p=h->next;
    while(p!=NULL)
    {
        q=p->next;
        p->next=pre;
        pre=p;
        p=q;
    }
    h->next=pre;
    return;
}

void insertTail(Node *h)
{
    if(h==NULL)
    {
        printf("fail\n");
        return;
    }
    Node *p=(Node*)malloc(sizeof(Node));
    if(p==NULL)
    {
        return;
    }
    Node *q=h;
    while(q->next != NULL)
    {
        q=q->next;
    }
    q->next=p;
    p->next=NULL;
    printf("输入:\n");
    scanf("%d",&p->data);
    count++;
}

void print(Node*h)
{
    Node *k;
    k=h->next;
    printf("\n");
    while(k!=NULL)
    {
        printf("%d ",k->data);
        k=k->next;
    }
    printf("\n");
    return;
}

void menu(Node *h)
{
    while(1)
    {
        int x;
        printf("\n1.全打印\n2.半打印\n3.反转全打印\n4.插\n5.退出\n输入\n");
        scanf("%d",&x);
        switch(x)
        {
            case 1:
            print(h);
            continue;
            case 2:
            fquan(h);
            continue;
            case 3:
            fban(h);
            continue;
            case 4:
            insertTail(h);
            continue;
            case 5:
            freelist(h);
            return;
            default :
            continue;
        }
    }
}

void fquan(Node *h)
{
    Node *l=h;
    for(int i=0;i<count/2;i++)
    {
        l=l->next;
        printf("%d ",l->data);
    }
    Node *k=createcopy(l);
    reverse(k);
    print(k);
    freelist(k);
}

void fban(Node *h)
{
    Node *v=createcopy(h);
    reverse(v);
    print(v);
    freelist(v);
}

Node* createcopy(Node *h)
{
    Node*p=createHead();
    Node *q,*k;
    k=p;
    q=p;
    p=h->next;
    
    while(p != NULL)
    {
        Node *j=(Node *)malloc(sizeof(Node));
        *j=*p;
        j->next=NULL;

        p=p->next;
        q->next=j;
        q=q->next;
    }
    return k;
}

void freelist(Node *h)
{
    while(h!=NULL)
    {
        Node *p=h->next;
        free(h);
        h=p;
    }
    return;
}