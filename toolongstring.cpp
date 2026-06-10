#include<bits/stdc++.h>

using namespace std;

int main(){

    int t;
    cin>> t;

    vector<string> vec(t);

    
for(int i=0; i<t; i++){
    
    cin>> vec[i];
}
for(string s: vec){
    int n= s.length();
    int i= 0, j=n-1;
    
    if(n>10){
        cout<< s[i]<< to_string(n-2)<<s[j]<<endl;
    }else{
        cout<<s<<endl;
    }

}
    return 0;
}