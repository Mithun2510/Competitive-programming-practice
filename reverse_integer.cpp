#include<bits/stdc++.h>

using namespace std;

int main(){
    int x;
    cin>> x;
    long long int checker= pow(2,31);
    long long int remainder=0, rev=0;
     long long int temp=x;
        while (x!=0){
            remainder= x%10;
            rev= rev*10+remainder;
            x/=10;
        }
        if (rev > checker - 1 || rev < 0 - checker) {
            cout<< 0;
        }else{
            cout<< rev;
        }
    return 0;
}