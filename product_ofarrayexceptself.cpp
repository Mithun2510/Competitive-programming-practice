#include<bits/stdc++.h>

using namespace std;

int total(vector<int> temp){
    int product=1;
    for(int i=0; i<temp.size(); i++){
        product *=temp[i];
    }

    return product;
}

int main(){
    int n, pro;
    cin>>n;
    vector<int>vec;
    vector <int> vec2;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        vec.push_back(x);
    }
    pro = total(vec);
    for(int i=0; i<n; i++){
        if(vec[i!=0])
        vec2[i]= pro/vec[i];

        else vec2[i]=0;
    }
    for(int i=0; i<n; i++){
        cout<< vec2[i];
    }
    return 0;
}