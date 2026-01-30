// #include<stdio.h>
// int main(){
//     int Array[5]={2,3,4,5,6},sum,i;
//     for(i=0;i<=4;i++){
//         sum=sum+Array[i];
//     }
//     printf("%d", sum);
// }


// #include<Stdio.h>
// int main(){
//     int Array[5]={}, temp=0,i;
//     for(i=0;i<=4;i++){
//         printf("Enter a number in Array: ");
//         scanf("%d", &Array[i]);
//         if (Array[i]>temp){
//             temp = Array[i];
//         }
//     }
//     printf("%d", temp);
// }



// #include<stdio.h>
// int main(){
//     int Array[5]={}, i,num,pos;
//     for(i=0;i<=4;i++){
//     printf("Enter element postion in array to add value b/t 0 to 4: ");
//     scanf("%d", &pos);
//     printf("Enter value you want to add at that element: ");
//     scanf("%d", &num);
//     Array[pos] = num;
//     puts(" ");
//     }
//     for(i=0;i<=4;i++){
//     printf("%d", Array[i]);
//     }
// }



// // ArrayMerge
// #include<stdio.h>
// int main(){
//     int i,j,Num[5]={2,4,5,6,6},Data[3]={3,5,6},New[8]={};
//     for(i=0;i<=4;i++){
//         New[i]= Num[i];
//     }
//     for(j=0;j<=2;j++){
//         New[j+5]= Data[j];
//     }
//     for(i=0;i<=7;i++){
//         printf("%d", New[i]);
//         printf("\t");
//     }

// }

// Square Pattern
// #include<stdio.h>
// int main(){
// int num,i,size;
//     printf("Enter the size of Square: ");
//     scanf("%d", &num);
//     size = num*num;
// int Square[size];
//     for(i=1;i<=size;i++){
//         printf("%d", i);
//         printf("\t");
//         if(i % 3 == 0){
//         printf("\n");
//     }

//     }
    
// }




// Create a program to print a square pattern using an array.


// #include <stdio.h>

// int main()
// {
//     int arr[4][3];
//     int counter = 1;

//     for (int i = 0; i <= 3; i++)
//     {
//         for (int n = 0; n <= 2; n++)
//         {
//             arr[i][n] = counter;
//             counter++;
//         }
//     }

//     for (int i = 0; i <= 3; i++)
//     {
//         for (int n = 0; n <= 2; n++)
//         {
//             printf("%2d   ", arr[i][n]);
//         }
//         printf("\n");
//     }
    
// }





#include<stdio.h>
int main(){
    int Array[5]={1,2,3,4,5},i,j;
    for (i=0;i<5;i++){
        for(j=0;j<=i;j++){
            printf("%d", Array[j]);
        }
        printf("\n");
    }
}