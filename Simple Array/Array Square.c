#include<stdio.h>
int main(){
    int size=0;
    printf("Enter the size of Array: ");
    scanf("%d", &size);
    int Array[size],i;
    for(i=0;i<size;i++){
        if(i%3==0){
            printf("\n");
        }
        printf("%d\t", i);
        
    }
}