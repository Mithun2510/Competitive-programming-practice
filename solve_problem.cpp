#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>> n;
    int count=0;

    while(n--){
        vector<int> vec(3);

        for(int i=0; i<3; i++){
            cin>>vec[i];
        }
        int c1=0;
        for(int i=0; i<3; i++){
            if(vec[i]==1){
                c1+=1;
            }else{
                continue;
            }
        }
        if(c1>=2){
            count++;
        }
    }
    cout<< count;
    return 0;
}