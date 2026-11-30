#include<stdio.h>
void inputArray(int arr[],int n);
void revArray(int arr[],int n);
void dispRevArr(int arr[],int n);

int main(){
    int n;
    printf("enter the no of elements to be entered into the array :");
    scanf("%d",&n);
    int arr[n];
    inputArray(arr,n);
    revArray(arr,n);
    dispRevArr(arr,n);

    return 0;
}

void inputArray(int arr[],int n){
    printf("\nenter the no into the array:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
      
}

void revArray(int arr[],int n){
    
    for(int i=0;i<(n/2);i++){
        int temp=*(arr+n-1-i);
        *(arr+n-1-i)=*(arr+i);
        *(arr+i)=temp;
    }
}

void dispRevArr(int arr[],int n){
    printf("\n The array elements int the reverse order:");
    for(int i=0;i<n;i++){
        
        printf("\n%d",*(arr+i));
    }
}
