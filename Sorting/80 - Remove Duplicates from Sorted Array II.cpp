#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n= nums.size();
        int count=0;

        if(n==0)
            return 0;
            
        int prev=nums[0];

        for(int i=1; i<n; i++){
            if(nums[i]==prev){
                count++;
            }
            else{
                count=0;
            }

            prev=nums[i];

            if(count>1){
                nums[i]=10001;
            }
        }

        sort(nums.begin(), nums.end());
        int k=0;

        for(int i=0; i<n; i++){
            if(nums[i]!=10001)
                k++;
        }

        return k;
    }
};