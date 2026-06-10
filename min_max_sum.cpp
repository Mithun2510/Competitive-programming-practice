#include <bits/stdc++.h>
using namespace std;

int main()
{
   long long int n;
   cin>>n;
   long long int arr2[n];
    int m=0;
    int M=0;
    

    

    for(int i=0; i<n; i++){

        cin>> arr2[i];
        

    }
   // to count min
    for (int i=0; i<n-1; i++){
        m+=arr2[i];
    }
    for (int i=1; i<n; i++){
        M+=arr2[i];
    }
    cout<< m<<" "<< M;
    return 0;
}

