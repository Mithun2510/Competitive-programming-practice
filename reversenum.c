#include <stdio.h>

int main(){
    int n,o=0, reminder;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i=1; i<sizeof(n); i++){
        reminder = n%10;
        n= n/10;
        o= o*10 + reminder;

    }
        printf("%d", o);



    return 0;
}