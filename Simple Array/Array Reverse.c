#include<stdio.h>
int main(){
      int size,i,num,sum=0,j;
    printf("Enter the size of Array: ");
    scanf("%d", &size);
    int Num[size];
    for(i=0;i<size;i++){  //whether it will be 1 or 0 to add data in a complete array...
        printf("Enter a Number to add in Array: ");
        scanf("%d", &Num[i]);
    }
    for(j=size-1;j >=0;j--){
        printf("%d\t", Num[j]);
    }
}