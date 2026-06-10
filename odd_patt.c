#include<stdio.h>
#include<conio.h>

int main(){

    int num=1, n;
    scanf("%d", &n);
    for (int i=1; i<n; i++){
    //  This loop is to print sequence of odd number in half peramid sahpe
    /*
        for(int j=0; j<i; j++){
            printf("%d ", num);
            num+=2;
        }
            */

     //   this loop is to print sequence half peramid of odd numbers the value of i will also start from 1

     for(int j=1; j<=i; j++){

        printf("%d ", j*2-1);
     }

        printf("\n");
    }
    return 0;
}