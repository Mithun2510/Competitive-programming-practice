#include<stdio.h>
#include<conio.h>

int main()
{

int n;
printf("Enter the number of elements that you want to check: ");
scanf("%d",&n);
for(int i=0; i<n; i++){
    if (i%2==0){

        continue;
    }
    else if(i%1==0||i%i==0){
        printf("%d\n",i);
    }

}
    return 0;
}