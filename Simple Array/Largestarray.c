#include<stdio.h>
int main(){
int size,num,temp=0,i;
printf("Enter the size of Array: ");
scanf("%d", &size);
int Num[size];
for(i=1;i<=size;i++){  //whether it will be 1 or 0 to add data in a complete array...
    printf("Enter a Number to add in Array: ");
    scanf("%d", &num);
    Num[i]= num;
}
for(i=0;i<4;i++){
    if (Num[i]>temp){
        temp = Num[i];
    }
}
printf("The largest number in Array is %d", temp);

}




