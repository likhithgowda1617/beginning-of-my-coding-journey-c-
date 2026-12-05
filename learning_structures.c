#include<stdio.h>
#include<string.h>

// user defined data type
struct student{
    int roll_no;
    char name[100];
    float cgpa;
};
// struct student_info{
//     int roll_no;
//     char name[100];
//     char branch[100];
//     float cgpa;
    
// };

int main(){
    struct student s1={100,"Anvith",9.0};
    printf("student roll no=%d\n",s1.roll_no);
    return 0;
}
    // s1.roll_no=101;
    // s1.cgpa=9.5;
    // s1.name="adithya";
//     struct student_info s1;
//     s1.roll_no=1;
//     strcpy(s1.name,"adithya");
//     strcpy(s1.branch,"cse");
//     s1.cgpa=9.5;

//     struct student_info s2;
//     s2.roll_no=2;
//     strcpy(s2.name,"tilak");
//     strcpy(s2.branch,"ece");
//     s2.cgpa=9.0;
    
//     struct student_info s3;
//     s3.roll_no=3;
//     strcpy(s3.name,"sai");
//     strcpy(s3.branch,"mech");
//     s3.cgpa=8.5;

//     printf("Roll No: %d\n",s1.roll_no);
//     printf("Name: %s\n",s1.name);
//     printf("Branch: %s\n",s1.branch);
//     printf("CGPA: %.2f\n",s1.cgpa);

//     printf("Roll No: %d\n",s2.roll_no);
//     printf("Name: %s\n",s2.name);
//     printf("Branch: %s\n",s2.branch);
//     printf("CGPA: %.2f\n",s2.cgpa);

//     printf("Roll No: %d\n",s3.roll_no);
//     printf("Name: %s\n",s3.name);
//     printf("Branch: %s\n",s3.branch);
//     printf("CGPA: %.2f\n",s3.cgpa);

//     return 0;
// }


