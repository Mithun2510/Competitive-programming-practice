#include<stdio.h>
#include <string.h>
#include<math.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n][n], arr2[n][n], arr3[n][n];
    
    for (int i = 0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    
    int first=0, second=0;
    
    for (int i = 0; i<n; i++){
        for(int j=0; j<n; j++){
            if(j==i){
                first+=arr[i][j];
            }
            else{
                continue;
            }
        }
    }
    for (int i = 0; i<n; i++){
        for(int j=0; j<n; j++){
            if((i+j)== n-1){
                second+= arr[i][j];
            }
        }
    }

    printf("%d\t%d", first,second);


    return 0;
}