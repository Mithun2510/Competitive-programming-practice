#include<stdio.h>
#include<conio.h>
#include<math.h>

int main(){
    int n, inc=0;
    scanf("%d", &n);
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            printf("%c ", 'A'+inc);
            inc++;
        }
        printf("\n");
    }
    return 0;
}