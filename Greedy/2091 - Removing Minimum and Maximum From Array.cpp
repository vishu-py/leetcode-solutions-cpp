#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n= nums.size();

        int mx= *max_element(nums.begin(), nums.end());
        int mn= *min_element(nums.begin(), nums.end());

        int maxIdx=-1;
        int minIdx=-1;

        for(int i=0; i<n; i++){
            if(nums[i]==mx){
                maxIdx=i;
            }

            if(nums[i]==mn){
                minIdx=i;
            }
        }

        int del1= max(maxIdx, minIdx)+1;
        int del2= n- min(maxIdx, minIdx);
        int del3= min(maxIdx, minIdx)+ 1 + n-max(maxIdx, minIdx);

        del1= min(del1, del2);
        return min(del1, del3); 
    }
};