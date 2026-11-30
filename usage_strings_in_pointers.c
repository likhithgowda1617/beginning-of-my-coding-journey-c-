#include<stdio.h>
void alp(char str[]);
void disAlp(char str[]);

int main(){
    char str[26];
    alp(str);
    
    printf("\n");
    disAlp(str);
    return 0;
}

void alp(char str[]){
    int i,j;
     for(i=0,j=97;j<123;i++,j++){
        str[i]=(char)j;
        
    }
    
}

void disAlp(char str[]){
   printf("the alphabets are:\n");
   for(int i=0;i<26;i++){
    char *ptr=&str[i];
    printf("%c\t",*ptr);
   } 
}
