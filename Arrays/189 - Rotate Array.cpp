#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k=k%n;

        int l=n-k;
        int r=n-1;

        for(int i=0; i<l/2; i++){
            swap(nums[i], nums[l-1-i]);
        }

        for(int i=l; i<l+(r-l+1)/2; i++){
            swap(nums[i], nums[r+l-i]);
        }

        for(int i=0; i<n/2; i++){
            swap(nums[i], nums[n-i-1]);
        }
    }
};
