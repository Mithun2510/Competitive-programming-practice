#include<iostream>
#include<vector>

using namespace std;

int main(){

     int n;
    cin>> n;
    vector < int> vec;
    vec.push_back(n);
    while(n!=1){
        
        if(n%2==0){
            n/=2;
            
        }
        else{
            n=(n*3)+1;
            
        }
        vec.push_back(n);

    }
    for (  int val : vec){
        cout<< val<< " ";
    }
    return 0;
}