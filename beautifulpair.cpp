// we are using brutforce method to solve this problem

#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int t;
    cin>> t;
    while(t!=0){
        int n; 
        int count=0;
        cin>> n;
        vector<int> vec(n);
        for(int i=0; i<n; i++){
            cin>> vec[i];
        }
        for(int i=0; i<n-1; i++){
            for(int j=i+1; j<n; j++){
                if((vec[i]*vec[j])== (j-i)){
                    count++;
                }else{
                    continue;
                }
            }
        }
        cout<< count<< endl;
        t--;
    }

    return 0;
}