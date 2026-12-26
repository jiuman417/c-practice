//彭钟浩-202602150293-B26计算机科学与技术1班
#include <stdio.h>
struct student{
    char name[20];
    int age;
    double score;
};
void transmit(struct student *p){
    for(int i=0;i<3;i++,p++){
        printf("学生%d，%s，%d岁，成绩%.1f\n",i+1,p->name,p->age,p->score);
    }
} 
int main(){
    struct student stu[3]={
        {"张三",18,92.5},
        {"李四",19,88.0},
        {"王五",17,95.0}
    };
    transmit(stu);
    return 0;
}