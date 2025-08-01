#include<stdio.h>

int main(){
    int num1,num2,largest;
      
    primtf("enter two numbers:\n");
    scanf("%d %d", &num1, &num2);
     
    if (num1>num2)
     printf("the largest number is : %d",num1);

    else
      printf("the largest number is : %d",num2);

    return 0;
}
