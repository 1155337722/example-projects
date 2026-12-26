#include<stdio.h>
#include<stdlib.h>
#include<string.h>

static int count =0;

typedef struct{
    double Chinese;
    double English;
    double math;
}Score;

typedef struct{
    char id[20];
    char name[20];
    Score score;
}Student;

void add(Student *s);
Student* createStudent();
void delstudent(Student *s);
void attstudent1(Student *s);
void attstudent2(Student *s);
void attend(Student*s,int i);
void schbystudent(Student *s);
void schallstudent(Student *s);
void sortscore(Student*s);
void write(Student *s);
void read(Student *s);

int main(){
    Student *s=createStudent();
    while(1){
        printf("\n————————————————————————————————————————————\n");
        printf("1.添加学生信息\n2.浏览全部学生成绩\n3.按学号查询学生成绩\n4.修改指定学生成绩\n5.删除学生记录\n6.按总分排序\n7.保存数据到文件\n8.读取文件数据\n0.退出系统\n");
        printf("————————————————————————————————————————————\n");
        printf("请输入你的选择: ");
        int in;
        scanf("%d",&in);
        switch(in){
            case 1:
            add(s);continue;
            case 2:
            schallstudent(s);continue;
            case 3:
            schbystudent(s);continue;
            case 4:
            start :;
            printf("————————————————————————————————————————————\n");
            printf("1.按学号修改\n2.按名字修改\n");
            printf("————————————————————————————————————————————\n");
            int in1;
            scanf("%d",&in1);
            if(in1==1){
                attstudent1(s);
            }else if(in1==2){
                attstudent2(s);
            }else{
                printf("输入无效\n请重新输入\n");
                goto start;
            }
            continue;
            case 5:
            delstudent(s);continue;
            case 6:
            sortscore(s);continue;
            case 7:
            write(s);continue;
            case 8:
            read(s);continue;
            case 0:
            goto end;
            default:
            printf("输入无效\n请重新输入\n");
            continue;
        }
    }
    end:;
    free(s);
    return 0;
}

Student* createStudent(){
    Student *s= malloc(16*sizeof(Student));
    if(s == NULL){
        perror("malloc failed");
        return NULL;
    }
    return s;
}

void add(Student *s){
    if(count<16){
        printf("\n请输入学号\n");
        scanf("%s",s[count].id);
        if(count>=1){
            int i=0;
            while(i<count-1&&strcmp(s[i].id,s[count].id)!=0){
                i++;
            }
            if(strcmp(s[i].id,s[count].id)==0){
                printf("已存在该学生\n");
                goto wang;
            }
        }
        printf("请输入姓名\n");
        scanf("%s",s[count].name);
        printf("请输入成绩\n");
        printf("语文：");
        scanf("%lf",&s[count].score.Chinese);
        printf("英语：");
        scanf("%lf",&s[count].score.English);
        printf("数学：");
        scanf("%lf",&s[count].score.math);
        count++;
    }else{
        printf("内存已满,添加失败\n");
        wang:;
        return;
    }
}

void delstudent(Student *s){
    int i=0,j;
    printf("\n请输入要删除学生的学号：");
    char id[20];
    scanf("%s",id);
    while(i<count && strcmp(s[i].id,id)!=0){
        i++;
    }
    if(i<count-1){
        for(j=i;j<count-1;j++){
        s[j]=s[j+1];
    }
    count--;
    printf("\n删除成功\n");
    }
    else if(i == count-1){
        count--;
        printf("\n删除成功\n");
    }else{
        printf("\n未找到该学生\n");
        return;
    }
}

void attstudent1(Student *s){
    int i=0;
    printf("\n请输入学生的学号：");
    char id[20];
    scanf("%s",id);
    while(i<count&&strcmp(s[i].id,id)!=0){
        i++;
    }
    if(i==count){
        printf("\n未找到该学生\n");
        return;
    }
    else{
        attend(s,i);
    }
}

void attstudent2(Student *s){
    int i=0;
    printf("\n请输入学生的名字：");
    char name[20];
    scanf("%s",name);
    while(i<count&&strcmp(s[i].name,name)!=0){
        i++;
    }
    if(i==count){
        printf("\n未找到该学生\n");
        return;
    }
    else{
        attend(s,i);
    }
}

void attend(Student*s,int i){
while(1){
    h:;
    printf("\n1.修改学号\n2.修改名字\n3.修改成绩\n4.修改所有信息\n5.退出修改\n");
    int x;
    scanf("%d",&x);
    switch(x){
    case 1://修改学号
    printf("\n请输入新的学号：");
    char id[20];
    scanf("%s",id);
    for(int a=0;a<count;a++){
        if(strcmp(s[a].id,id)==0){
            printf("已存在该学号\n");
            goto h;
        }
    }
    strcpy(s[i].id,id);
    printf("\n修改成功\n");continue;
    case 2://修改名字
    printf("\n请输入新的名字：");
    scanf("%s",s[i].name);
    printf("\n修改成功\n");continue;
    case 3://修改成绩
    while(1){
        int a;
        printf("\n1.语文\n2.英语\n3.数学\n4.修改所有成绩\n");
        scanf("%d",&a);
        switch(a){
        case 1:
        printf("\n请输入新的语文成绩：");
        scanf("%lf",&s[i].score.Chinese);
        printf("修改成功\n");continue;
        case 2:
        printf("\n请输入新的英语成绩：");
        scanf("%lf",&s[i].score.English);
        printf("修改成功\n");continue;
        case 3:
        printf("\n请输入新的数学成绩：");
        scanf("%lf",&s[i].score.math);
        printf("修改成功\n");continue;
        case 4:
        printf("\n请输入新的语文成绩：");
        scanf("%lf",&s[i].score.Chinese);
        printf("请输入新的英语成绩：");
        scanf("%lf",&s[i].score.English);
        printf("请输入新的数学成绩：");
        scanf("%lf",&s[i].score.math);
        printf("修改成功\n");continue;
        case 5:
        goto end_loop2;
        default :
        printf("\n输入无效\n");
        continue;
    }   }end_loop2: ;
    continue;
    case 4://修改所有信息
    printf("\n请输入新的学号：");
    char id2[20];
    scanf("%s",id2);
    for(int a=0;a<count;a++){
        if(strcmp(s[a].id,id2)==0){
            printf("已存在该学号\n");
            goto h;
        }
    }
    strcpy(s[i].id,id2);
    printf("请输入新的名字：");
    scanf("%s",s[i].name);
    printf("请输入新的成绩：\n");
    printf("语文：");
    scanf("%lf",&s[i].score.Chinese);
    printf("英语：");
    scanf("%lf",&s[i].score.English);
    printf("数学：");
    scanf("%lf",&s[i].score.math);continue;
    case 5:
    goto end_loop1;
    default :
    printf("\n输入无效\n");
    continue;
}
}
end_loop1: ;
}

void schbystudent(Student *s){
    int i=0;
    char id[20];
   printf("请输入查询学号：");
    scanf("%s",id);
    while(i<count&&strcmp(s[i].id,id)!=0){
        i++;
    }
    if(i == count){
        printf("\n未找到该学生\n");
        return;
    }else{
        printf("\n语文：%.1lf\n英语: %.1lf\n数学: %.1lf\n",s[i].score.Chinese,s[i].score.English,s[i].score.math);
    }
}

void schallstudent(Student *s){
    if(count==0){
        printf("\n还没有录入学生数据\n");
        return;
    }
    for(int i=0;i<count;i++){
        printf("\n学号:%s 名字:%s 的成绩:\n",s[i].id,s[i].name);
        printf("语文:%.1lf 英语:%.1lf 数学:%.1lf\n",s[i].score.Chinese,s[i].score.English,s[i].score.math);
    }
}

void sortscore(Student*s){
    Student *tem =createStudent();
    memcpy(tem,s,count*sizeof(Student));
    for(int j=0;j<count-1;j++){
        for(int i=0;i<count-j-1;i++){
            double a=tem[i].score.Chinese + tem[i].score.English + tem[i].score.math;
            double b=tem[i+1].score.Chinese + tem[i+1].score.English + tem[i+1].score.math;
            if(b>a){
                Student new=tem[i];
                tem[i]=tem[i+1];
                tem[i+1]=new;
        }
        }
    }
    for(int f=0;f<count;f++){
        printf("\n学号：%s 名字:%s 的总分:%.1lf",tem[f].id,tem[f].name,tem[f].score.Chinese + tem[f].score.English + tem[f].score.math);
    }
    free(tem);    
}

void write(Student *s){
    FILE*fp=fopen("C:\\Users\\张贤权\\Desktop\\.C\\studentsys.txt","w");
    if(fp==NULL){
        printf("文件打开失败\n");
        return;
    }
    for(int i=0;i<count;i++){
        fprintf(fp,"%s %s %.1lf %.1lf %.1lf\n",s[i].id,s[i].name,s[i].score.Chinese,s[i].score.English,s[i].score.math);
    }
    fclose(fp);
}

void read(Student *s){
    FILE*fp=fopen("C:\\Users\\张贤权\\Desktop\\.C\\studentsys.txt","r");
    if(fp==NULL){
        return;
    }
    count=0;
    while(fscanf(fp,"%19s %19s %lf %lf %lf",s[count].id,s[count].name,&s[count].score.Chinese,&s[count].score.English,&s[count].score.math)!=EOF)
    {
        count++;
    }
    fclose(fp);
}