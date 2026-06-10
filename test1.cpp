#include <bits/stdc++.h>
using namespace std;

int main() {
    int count=0; 
    string s;
    int x;
    cin>>x>>s;
    int n= s.length();
    for(int i=0; i<n-1; i++){
        int j=1;
        if(s[i]==s[j]){
            count++;
            j++;
            i++;
        }else{
            i++;
            j++;
        }
    }
    cout<< count;
    return 0;
}