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
            if(tolower(s[i])>tolower(t[j])){
                cout<< 1;
                break;
            }else if(tolower(s[i])<tolower(t[j])){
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