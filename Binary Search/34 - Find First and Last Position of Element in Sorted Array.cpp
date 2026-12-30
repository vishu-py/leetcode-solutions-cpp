#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();

        int l=0;
        int r=n-1;

        vector<int> ans;
        int first=-1;
        int last=-1;

        if(nums.empty()){
            ans.push_back(first);
            ans.push_back(last);
            return ans;
        }

        while(l<=r){
            int mid=l+(r-l)/2;

            if(target==nums[mid]){
                first=mid;
                r=mid-1;
            }
            else if(target<nums[mid]){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }

        l=0;
        r=n-1;

        while(l<=r){
            int mid=l+(r-l)/2;

            if(target==nums[mid]){
                last=mid;
                l=mid+1;
            }
            else if(target<nums[mid]){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }

        ans.push_back(first);
        ans.push_back(last);

        return ans;
    }
};