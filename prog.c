#include<stdio.h>
#include <stdlib.h> 
int main(int argc, char** argv){
    int num1 = atoi(argv[2]);
    int num2 = atoi(argv[3]);
    printf("%s %d * %d = %d", argv[1],num1, num2, num1*num2);
}