//彭钟浩-202602150293-B26计算机科学与技术1班
#include <stdio.h>
struct student{
    char name[20];
    int age;
    double score;
};
void p(struct student stu){
    stu.age=20;
    printf("函数内：修改后姓名，%d岁\n",stu.age);
}
int main(){
    struct student stu = {"张三",18,92.5};
    printf("调用前：%s，%d岁\n",stu.name,stu.age);
    p(stu);
    printf("调用后：%s，%d岁\n",stu.name,stu.age);
    return 0;
}