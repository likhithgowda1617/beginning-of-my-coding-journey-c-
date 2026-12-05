#include<stdio.h>
#include<string.h>

/*array of structures:
struct student ece[100]
struct student coe[100]*/

struct student {
    int roll;
    float cgpa;
    char name[100];
};

int main(){
    struct student ece[100];
    ece[0].roll=255;
    ece[0].cgpa=9.2;
    strcpy(ece[0].name,"Anvith");
    printf("name=%s\n",ece[0].name);
    printf("roll no=%d\n",ece[0].roll);
    printf("cgpa=%.1f",ece[0].cgpa);
    return 0;
}