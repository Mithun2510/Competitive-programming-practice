#include<bits/stdc++.h>

using namespace std;

int main(){
    string s,f;
    cin>> s;

    int n= s.length();
    int l=0,u=0;
    for(char c: s){
        if(c>='a' && c<='z'){
            l++;
        }else{
            u++;
        }
    }
    if(l>=u){
        for(char c:s){
        char ch = tolower(c);

        f.push_back(ch);
        }
    }else{
        for(char c:s){
        char ch= toupper(c);

        f.push_back(ch);
        }
    }
    cout<< f;
    return 0;
}