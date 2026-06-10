#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, max=0, min=1;
    int m,M;

    cin>> n;
    int arr[n];
    for (int i=0; i<n; i++){

        cin>> arr[i];
    }
    for(int i=0; i<n; i++){
    for (int j=0; j<n; j++){

        if(arr[i]<arr[j]){
            min+=1;
        }
        else if(arr[i]== arr[j]){

            continue;
        }
        else{
            max+=1;
        }
    }
}
    cout<< max << " "<< min;
    return 0;
}