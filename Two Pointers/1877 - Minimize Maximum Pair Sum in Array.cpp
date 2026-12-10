#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int n=nums.size();

        vector<int> sum;

        sort(nums.begin(), nums.end());
        
        int l=0;
        int r=n-1;
        
        while(l<r){
            sum.push_back(nums[l]+nums[r]);
            l++;
            r--;
        }

        return *max_element(sum.begin(), sum.end());

    }
};