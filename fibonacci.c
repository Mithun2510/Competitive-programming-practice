#include<stdio.h>
#include<math.h>

int fib(int a){
if(a==0 || a==1){
    return a;
}
else{

  a=fib(a-1) + fib(a-2);
}
return a;
}
int main(){

    // int a=0;
    // int b=1;
    int n;

    scanf("%d",&n);
    // for(int i=0; i<n-1; i++){

    //     b=a+b;
    //     a=b-a;
    //     printf("%d", a);
    // }
    for(int i=0; i<n; i++){
    printf("%d ",fib(i));

    }
    return 0;
}