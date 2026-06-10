#include<bits/stdc++.h>

using namespace std;

int main(){
    int w;
    cin>> w;
    if(w==0 || w== 1 || w==2){
        cout<< "NO";
     }
    else{
    if(w%2==0){
        int frac= w/2;
        int dec= w;
        for(int i=2; i<=frac; i++){
            int ans1= w-i;
            if(ans1%2==0 && i%2==0){
                cout<< "YES";
                break;
            }else{
                continue;
            }
        }
    }else{
        cout<< "No";
    }
    
}

    return 0;
}