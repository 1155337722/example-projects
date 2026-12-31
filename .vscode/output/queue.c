#include <stdio.h>

#define MAX 8

typedef struct Queue
{
    int data[MAX];
    int rear;
    int front;
} Queue;

int main()
{
    Queue h;
    initQueue(&h);
    while (1)
    {
        int a;
        printf("1.入队\n2.出队\n3.打印\n0.退出\n");
        scanf("%d", &a);
        switch (a)
        {
        case 1:
            insert(&h);
            continue;
        case 2:
            dequeue(&h);
            continue;
        case 3:
            print(&h);
            continue;
        case 0:
            return;
        default:
            continue;
        }
    }
}

void initQueue(Queue *h)
{
    h->rear = 0;
    h->front = 0;
    return;
}

void insert(Queue *h)
{
    if (loop(h))
    {
        printf("请输入文本\n");
        scanf("%d", &h->data[h->rear]);
        h->rear++;
        return;
    }
}

int loop(Queue *h)
{
    if (h->rear == MAX)
    {
        if (h->front != 0)
        {
            int tent = h->front;
            for (int i = 0; i < MAX - tent; i++)
            {
                h->data[h->front] = h->data[h->front - tent];
                h->front++;
            }
            h->front = 0;
            h->rear = MAX - tent;
            return 1;
        }
        else
        {
            printf("栈已满\n");
            return 0;
        }
    }
    return 1;
}

void print(Queue *h)
{
    if (h->front == h->rear)
    {
        printf("队列为空\n");
        return;
    }
    for (int i = h->front; i < h->rear; i++)
    {
        printf("%d ", h->data[i]);
    }
    printf("\n");
    return;
}

void dequeue(Queue *h)
{
    if (h->front == h->rear)
    {
        printf("队空\n");
        return;
    }
    h->front++;
    return;
}