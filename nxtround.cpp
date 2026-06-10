#include<bits/stdc++.h>
using namespace std;

int main(){

    int arr[5][5];

    int m,n;
    int count=0;

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            cin>> arr[i][j];
            if(arr[i][j]==1){
                m=i;
                n=j;
            }
        }
    }
    

    int result= abs(m-2)+abs(n-2);

   cout<< result;
    return 0;
}