#include<stdio.h>
int main(){
    int pos,num,size,i;
    printf("Enter the size of Array: ");
    scanf("%d", &size);
    int Num[size];
    for(i=1;i<=size;i++){
        printf("Enter the Location to add Data in Array from 1 to %d ", size);
        scanf("%d", &pos);
        printf("Enter the Number you want to add at that location %d: ", pos);
        scanf("%d", &num);
        Num[pos]= num;
    }
    for(i=1;i<=size;i++){
        printf("%d\t", Num[i]);
    }

}