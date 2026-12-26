//彭钟浩-202602150293-B26计算机科学与技术1班
#include <stdio.h>
struct student{
    char nummber[20],name[20],male[20];
    int born[3],score[4];
    double average;
};
int main(){

    struct student stu[4]={
        {"100310121","王刚","男",{1991,5,19},{72,83,90,82}},
        {"100310122","李小明","男",{1992,8,20},{88,92,78,78}},
        {"100310123","王丽红","女",{1991,9,19},{98,72,89,66}},
        {"100310124","陈莉莉","女",{1992,3,22},{87,95,78,90}}
    };
    printf("===========学生成绩统计===========\n\n");
    printf("-------------------------------------------------------------------\n\n");
    printf("学号\t\t姓名\t性别\t出生日期\t数学\t英语 计算机原理 程序设计 平均成绩\n");
    double sum[4]={0,0,0,0};
    for(int i=0;i<4;i++){
        double mean=0;
        printf("%s\t%s\t%s\t",stu[i].nummber,stu[i].name,stu[i].male);
        printf("%04d%02d%02d",stu[i].born[0],stu[i].born[1],stu[i].born[2]);  
        printf("\t");
        for(int z=0;z<4;z++){
            sum[z]+=stu[i].score[z];
            mean+=stu[i].score[z];
            printf("%d\t",stu[i].score[z]);
        }
        printf("%.1f\n",mean/4);
    }
    printf("-------------------------------------------------------------------\n\n");
    printf("数学成绩的平均分：%.2f\n",sum[0]/4);
    printf("英语成绩的平均分：%.2f\n",sum[1]/4);
    printf("计算机原理平均分：%.2f\n",sum[2]/4);
    printf("程序设计的平均分：%.2f\n",sum[3]/4);
    return 0;
}