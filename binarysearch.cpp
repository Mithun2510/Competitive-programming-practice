#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<int> nums={1,3,5,6};
    int target=0;

    long long int st = 0, end = nums.size() - 1;
        long long int temp = end;

        while (st <= end) {
            long long int mid = st + (end - st) / 2;

            if (nums[mid] == target) {
                cout<< mid;
                break;
            }
            if (nums[mid] < target) {
                if (mid == temp) {
                    cout<< mid + 1;
                    break;
                } else {
                    st = mid + 1;
                }
            } else {
                if (nums[mid - 1] < target) {
                    cout<< mid;
                    break;
                } 
                else if(mid==0){
                    cout<< 0;
                    break;
                }
                    
                    else {
                    end = mid - 1;
                }
            }
        }

       

    return 0;
}