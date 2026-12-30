#include <stdio.h>
#include <string.h>
#include <stdlib.h>

static int count = 0;

typedef struct
{
    double Chinese,
        English,
        math,
        sum;
} Score;

typedef struct Student
{
    int id;
    char name[20];
    Score score;
    struct Student *next;
} Student;

Student *createhead();
void insertHead(Student *h);
void insertTail(Student *t);
void printList(Student *h);
void freeList(Student *h);
void insert(Student *h);
void del(Student *h);
void sort(Student *h);
void search(Student *h);
void amend(Student *h);
int check(Student *h, int x);

int main()
{
    Student *s = createhead();
    int i;
    printf("\n1.插到头前\n2.尾插\n3.打印\n4.插入\n5.删除\n6.按总分降序\n7.查询\n8.修改\n0.退出\n");
    while (1)
    {
        printf("请输入你的选择:");
        scanf("%d", &i);
        switch (i)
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
        case 4:
            insert(s);
            continue;
        case 5:
            del(s);
            continue;
        case 6:
            sort(s);
            continue;
        case 7:
            search(s);
            continue;
        case 8:
            amend(s);
            continue;
        case 0:
            freeList(s);
            return 0;
        default:
            printf("输入错误\n重新输入\n");
            continue;
        }
    }
}

Student *createhead()
{
    Student *h = (Student *)malloc(sizeof(Student));
    if (h == NULL)
    {
        printf("创建失败\n");
        return NULL;
    }
    h->next = NULL;
    return h;
}

void insertHead(Student *h)
{
    if (h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    Student *p = (Student *)malloc(sizeof(Student));
    if (p == NULL)
    {
        printf("创建失败\n");
        return;
    }
    int a, k;
    char temname[20];
    printf("请输入学号:\n");
    scanf("%d", &a);
    while (1)
    {
        k = check(h, a);
        if (k)
        {
            printf("请输入名字:\n");
            scanf("%s", temname);
            printf("请输入成绩\n语文:");
            scanf("%lf", &p->score.Chinese);
            printf("英语:");
            scanf("%lf", &p->score.English);
            printf("数学:");
            scanf("%lf", &p->score.math);
            p->id = a;
            strcpy(p->name, temname);
            p->score.sum = p->score.Chinese + p->score.English + p->score.math;
            p->next = h->next;
            h->next = p;
            count++;
            return;
        }
        printf("1.重新输入\n2.退出\n");
        int b;
        scanf("%d", &b);
        if (b == 2)
        {
            free(p);
            return;
        }
    }
}

void insertTail(Student *t)
{
    if (t == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    Student *p = (Student *)malloc(sizeof(Student));
    if (p == NULL)
    {
        printf("创建失败\n");
        return;
    }
    int a, k;
    char temname[20];
    while (1)
    {
        printf("请输入学号:\n");
        scanf("%d", &a);
        k = check(t, a);
        if (k)
        {
            printf("请输入名字:\n");
            scanf("%s", temname);
            printf("请输入成绩\n语文:");
            scanf("%lf", &p->score.Chinese);
            printf("英语:");
            scanf("%lf", &p->score.English);
            printf("数学:");
            scanf("%lf", &p->score.math);
            p->id = a;
            strcpy(p->name, temname);
            p->score.sum = p->score.Chinese + p->score.English + p->score.math;
            Student *tail = t;
            while (tail->next != NULL)
            {
                tail = tail->next;
            }
            tail->next = p;
            p->next = NULL;
            count++;
            return;
        }
        printf("1.重新输入\n2.退出\n");
        int b;
        scanf("%d", &b);
        if (b == 2)
        {
            free(p);
            return;
        }
    }
}

void printList(Student *h)
{
    if (h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    if (h->next == NULL)
    {
        printf("没有数据\n");
        return;
    }
    Student *p;
    p = h->next;
    while (p != NULL)
    {
        printf("id:%d 名字:%s\n语文:%.1lf\t英语:%.1lf\t数学:%.1lf\n总分:%.1lf\n", p->id, p->name, p->score.Chinese, p->score.English, p->score.math, p->score.sum);
        p = p->next;
    }
    printf("一共%d人\n", count);
    return;
}

void freeList(Student *h)
{
    Student *p, *q;
    p = h;
    while (p != NULL)
    {
        q = p;
        p = p->next;
        free(q);
    }
    return;
}

void insert(Student *h)
{
    printf("插入到id位置之前\n");
    if (h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    Student *r = (Student *)malloc(sizeof(Student));
    if (r == NULL)
    {
        printf("创建失败\n");
        return;
    }
    int x;
    while (1)
    {
        printf("请输入id\n");
        scanf("%d", &x);
        int find = 0;
        for (Student *l = h->next; l != NULL; l = l->next)
        {
            if (l->id == x)
            {
                find = 1;
                goto v;
            }
        }
        if (find == 0)
        {
            printf("不存在此学号\n");
        }
        printf("1.重新输入\n2.退出\n");
        int b;
        scanf("%d", &b);
        if (b == 2)
        {
            free(r);
            return;
        }
    }
v:;
    Student *w, *p;
    p = h;
    w = h->next;
    while (w->id != x)
    {
        p = w;
        w = w->next;
    }
    int a, k;
    char temname[20];
    while (1)
    {
        printf("请输入学号:\n");
        scanf("%d", &a);
        k = check(h, a);
        if (k)
        {
            printf("请输入名字:\n");
            scanf("%s", temname);
            strcpy(r->name, temname);
            printf("请输入成绩\n语文:");
            scanf("%lf", &r->score.Chinese);
            printf("英语:");
            scanf("%lf", &r->score.English);
            printf("数学:");
            scanf("%lf", &r->score.math);
            r->id = a;
            r->score.sum = r->score.Chinese + r->score.English + r->score.math;
            p->next = r;
            r->next = w;
            count++;
            return;
        }
        printf("1.重新输入\n2.退出\n");
        int b;
        scanf("%d", &b);
        if (b == 2)
        {
            free(r);
            return;
        }
    }
}

void del(Student *h)
{
    if (h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    int a, k;
    while (1)
    {
        printf("请输入你要删除的id:");
        scanf("%d", &a);
        k = check(h, a);
        if (!k)
        {
            Student *p, *q;
            p = h;
            q = h->next;
            while (q->id != a)
            {
                p = q;
                q = q->next;
            }
            p->next = q->next;
            free(q);
            count--;
            return;
        }
        printf("1.重新输入\n2.退出\n");
        int b;
        scanf("%d", &b);
        if (b == 2)
        {
            return;
        }
    }
}

void sort(Student *h)
{
    if (h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    Student *x = createhead();
    Student *h1 = x;
    Student *y;
    y = h->next;
    while (y != NULL)
    {
        Student *j = (Student *)malloc(sizeof(Student));
        if (j == NULL)
        {
            printf("创建失败\n");
            return;
        }
        *j = *y;
        j->next = NULL;

        x->next = j;
        x = j;
        y = y->next;
    }
    Student *tail = NULL;
    while (1)
    {
        int flag = 0;
        Student *p, *q, *o;
        o = h1;
        p = h1->next;
        q = p->next;
        while (q != tail)
        {
            if (q->score.sum > p->score.sum)
            {
                p->next = q->next;
                q->next = p;
                o->next = q;
                flag = 1;
                p = q;
                q = p->next;
            }
            o = p;
            p = p->next;
            q = p->next;
        }
        if (flag == 0)
        {
            break;
        }
        tail = p;
    }
    printList(h1);
    freeList(h1);
    return;
}

void search(Student *h)
{
    if (h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    while (1)
    {
        printf("请输入你要查询的id:\n");
        int a;
        scanf("%d", &a);
        for (Student *p = h->next; p != NULL; p = p->next)
        {
            if (p->id == a)
            {
                printf("id:%d\t名字:%s\n语文:%.1lf\t英语:%.1lf\t数学:%.1lf\n总分:%.1lf\n", p->id, p->name, p->score.Chinese, p->score.English, p->score.math, p->score.sum);
                return;
            }
        }
        printf("没有找到此人\n");
        printf("1.重新输入\n2.退出\n");
        int b;
        scanf("%d", &b);
        if (b == 2)
        {
            return;
        }
    }
}

void amend(Student *h)
{
    if (h == NULL)
    {
        printf("链表不存在\n");
        return;
    }
    while (1)
    {
        printf("请输入要修改的id:\n");
        int a, k;
        scanf("%d", &a);
        for (Student *p = h->next; p != NULL; p = p->next)
        {
            if (p->id == a)
            {
                int n;
                printf("请输入新的id:");
                scanf("%d", &n);
                while (1)
                {
                    k = check(h, n);
                    if (k)
                    {
                        p->id = n;
                        printf("请输入新的名字:");
                        scanf("%s", p->name);
                        printf("请输入新的成绩:\n");
                        printf("语文：");
                        scanf("%lf", &p->score.Chinese);
                        printf("英语：");
                        scanf("%lf", &p->score.English);
                        printf("数学：");
                        scanf("%lf", &p->score.math);
                        p->score.sum = p->score.Chinese + p->score.English + p->score.math;
                        return;
                    }
                    printf("1.重新输入\n2.退出\n");
                    int b;
                    scanf("%d", &b);
                    if (b == 2)
                    {
                        return;
                    }
                }
            }
        }
        printf("没有找到此人\n");
        printf("1.重新输入\n2.退出\n");
        int b;
        scanf("%d", &b);
        if (b == 2)
        {
            return;
        }
    }
}

int check(Student *h, int x)
{
    for (Student *p = h->next; p != NULL; p = p->next)
    {
        if (p->id == x)
        {
            return 0; // 已存在该学号
        }
    }
    return 1;
}