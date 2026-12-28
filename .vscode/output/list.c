#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct{
    int id;
    char name[20];
    struct Student *next;
}Student;

Student* createhead();
int insertHead(Student *h);
int insertTail(Student *t);
void printList(Student *h);
void freeList(Student *h);

int main(){
    Student *s=createhead();
    int i;
    printf("1.头创\n2.尾创\n3.打印\n0.退出\n");
    while(1)
    {
        printf("请输入你的选择:\n");
        scanf("%d",&i);
        switch(i)
        {
            case 1:
            insertHead(s);
            continue;
            case 2:
            insertTail(s);
            continue;
            case 3:
            printList(s);
            continue;
            case 0:
            freeList(s);
            return 0;
            default :
            printf("输入错误\n重新输入\n");
            continue;
        }
    }

}

Student* createhead(){
    Student *h= (Student*)malloc(sizeof(Student));
    if(h == NULL){
        printf("创建失败\n");
        return NULL;
    }
    h->next = NULL;
    return h;
}

int insertHead(Student *h){
    if(h == NULL){
        printf("链表不存在\n");
        return -1;
    }
    Student *p=(Student*)malloc(sizeof(Student));
    if(p == NULL){
        printf("创建失败\n");
        return 1;
    }
    p->next=h->next;
    h->next =p;
    int a;
    char temname[20];
    printf("请输入学号:\n");
    scanf("%d",&a);
    printf("请输入名字:\n");
    scanf("%s",temname);
    p->id = a;
    strcpy(p->name,temname);
    return 0;
}

int insertTail(Student *t){
    if(t == NULL){
        printf("链表不存在\n");
    }
    Student *p=(Student*)malloc(sizeof(Student));
    if(p == NULL){
        printf("创建失败\n");
        return 1;
    }
    int a;
    char temname[20];
    printf("请输入学号:\n");
    scanf("%d",&a);
    printf("请输入名字:\n");
    scanf("%s",temname);
    p->id = a;
    strcpy(p->name,temname);
    Student *tail =t;
    while(tail->next != NULL)
    {
        tail =tail->next;
    }
    tail ->next =p;
    p->next =NULL;
    return 0;
}

void printList(Student *h)
{
    if(h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    Student *p=(Student*)malloc(sizeof(Student));
    p=h->next;
    while(p !=NULL)
    {
        printf("%d %s\n",p->id,p->name);
        p=p->next;
    }
    return;
}

void freeList(Student *h)
{
    Student *p,*q;
    p = h;
    while(p!=NULL)
    {
        q=p;
        p=p->next;
        free(q);
    }
    return;
}