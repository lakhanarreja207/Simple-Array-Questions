//Question Array Sum

#include<stdio.h>
int main(){
    int size,i,num,sum=0;
    printf("Enter the size of Array: ");
    scanf("%d", &size);
    int Num[size];
    for(i=1;i<=size;i++){  //whether it will be 1 or 0 to add data in a complete array...
        printf("Enter a Number to add in Array: ");
        scanf("%d", &num);
        Num[i]= num;
    }
    for(i=1;i<=size;i++){
        sum= sum+Num[i];
    }
    printf("The sum of array is: %d", sum);
    

}

