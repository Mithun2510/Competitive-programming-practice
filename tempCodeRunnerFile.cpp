#include<bits/stdc++.h>
using namespace std;

int main(){
    string s,t;
    cin>>s>>t;

    int j=0;
    for(int i=0; i<s.length(); i++){
        if(tolower(s[i])== tolower(t[i])){
            j++;
            continue;
        }else{
            if(s[i]>t[j]){
                cout<< 1;
                break;
            }else if(s[i]<t[i]){
                cout<< -1;
                break;
            }
        }
    }
    if(j==s.length()){
        cout<<0;
    }
    return 0;
}