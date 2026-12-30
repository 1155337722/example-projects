#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct
{
    int data[MAX];
    int top;
}Stack;

void initStack(Stack *h);
void push(Stack *h);
void pop(Stack *h);

int main()
{
    Stack s;
    while(1)
    {
        int x;
        printf("请输入你的选择\n1.初始化\n2.入栈\n3.出栈\n4.查看数据\n0:退出\n");
        scanf("%d",&x);
        switch(x)
        {
            case 1:initStack(&s);continue;
            case 2:push(&s);continue;
            case 3:pop(&s);continue;
            case 4:print(&s);continue;
            case 0:return;
            default:
            continue;
        }
    }
}

void initStack(Stack *h)
{
    h->top=-1;
    return;
}

void push(Stack *h)
{
    if(h->top == MAX-1)
    {
        printf("栈满\n");
        return;
    }
    h->top++;
    printf("请输入文本\n");
    scanf("%d",&h->data[h->top]);
}

void pop(Stack *h)
{
    if(h->top == -1)
    {
        printf("栈空\n");
        return;
    }
    h->top--;
}

void print(Stack *h)
{
    if(h->top == -1)
    {
        printf("栈空\n");
        return;
    }
    for(int i=0;i<=h->top;i++)
    {
        printf("%d",h->data[i]);
    }
    printf("\n");
    return;
}