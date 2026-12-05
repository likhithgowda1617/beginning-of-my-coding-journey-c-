#include<stdio.h>
#include<string.h>
struct student{
    int roll_no;
    char name[100];
    float cgpa;
};
int main(){
    struct student s1={100,"Anvith",9.0};
    printf("student roll no=%d\n",s1.roll_no);
    struct student *ptr=&s1;
    printf("student roll no=%d\n",(*ptr).roll_no);
    /*Arrow operator
    (*ptr).code - ptr->code*/
   printf("student roll no=%d\n",ptr->roll_no);
   printf("student name=%s\n",ptr->name);
   printf("student cgpa=%.1f",ptr->cgpa);
    return 0;
}