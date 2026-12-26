#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();

        int i= 0;

        for(int j = 0; j < n - 1; j++){
            if(nums[j] > nums[j + 1]){
                i = j + 1;
                break;
            }
        }

        int count=0;
        int p;
        if(i==n-1)
            p=0;
        else
            p=i+1;
        int prev=nums[i];

        while(count<n-1){
            if(nums[p]<prev)
                return false;
            else
                prev=nums[p];
            
            if(p==n-1)
                p=0;
            else
                p++;

            count++;
        }

        return true;
    }
};