#include<stdio.h>
int main(){
    int Num[5]={2,4,6,8,10},guess,i,j;
    for(i=1;i<=5;i++){
        printf("Guess a number in array: ");
        scanf("%d", &guess);
        for(j=0;j<5;j++){
            if (Num[j] == guess){
                printf("The memory of Number %d in Array is %d\t", guess,j);
            }
        }
    }
}