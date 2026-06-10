#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> vec= {3,-4,5,4,-1,7,-8};

    int max_sum=0, current_sum=0;

    for(int val: vec){
        current_sum+= val;
        max_sum= max(current_sum, max_sum);

        if (current_sum<0){
            current_sum= 0;
        }
    }

    cout<< max_sum<< endl;


    return 0;
}

// Kadan's algorithm