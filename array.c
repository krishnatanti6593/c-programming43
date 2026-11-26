#include<stdio.h>
int main(){
    int x=10,y=20;
    int *ptr=&x;
    ptr=&y;
    printf("%d",*ptr);
    return 0;
}