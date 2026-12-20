#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int el=nums[0];
        int count=0;

        for(int i=0; i<nums.size(); i++){
            if(count==0){
                el=nums[i];
                count++;
            }
            else if(nums[i]==el){
                count++;
            }
            else{
                count--;
            }
        }

        int cnt=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==el){
                cnt++;
            }
        }

        if(cnt>nums.size()/2){
            return el;
        }

        return -1;
    }
};