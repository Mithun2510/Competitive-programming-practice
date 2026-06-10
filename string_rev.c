#include<stdio.h>
#include<string.h>




int main(){
    int n;
    float sum=0.00;
    scanf("%d", &n);
    int x=1;
    while(x<=n){
        sum+= 1.0/factorial(x);
        x++;
    }
    printf("%f", sum);
    return 0;
}