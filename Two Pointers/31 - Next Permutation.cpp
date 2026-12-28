#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();

        int i=n-1;

        while(i>0 && nums[i-1]>=nums[i]){
            i--;
        }

        int el=INT_MAX;;
        int idx=-1;

        if(i==0){
            sort(nums.begin(), nums.end());
        }
        else{
            for(int j=i; j<n; j++){
                if(nums[j]>nums[i-1] && nums[j]<el){
                    el=nums[j];
                    idx=j;
                }
            }
            swap(nums[i-1], nums[idx]);

            sort(nums.begin()+i, nums.end());
        }


    }
};