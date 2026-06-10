// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr={1,8,6,2,5,4,8,3,7};
    int i=0, j=arr.size()-1;
    int maxwater= 0;
    cout<< j<< endl;
    while(i<j){
        int w= j-i;
        int h= min(arr[i], arr[j]);

        int water= w*h;
        maxwater = max(maxwater, water);
       // if()
        if(arr[i]<arr[j]){
            i++;
        }
        else{
            j--;
        }
    }

    cout<< maxwater<< endl;
   
    return 0;
}