#include<stdio.h>

int main(){
    int n,i;
    int count = 0;
    printf("enter your num ");
    scanf("%d",&n);
    for(i=0;i<32;i++){
     if(n & 1){
        count++;
     }
     n = n >> 1;
     }
     printf("count is : %d",count);
     return 0;
    }