#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int p=m-1;
        int q=n-1;
        int r=m+n-1;

        while(p>=0 && q>=0){
            if(nums1[p]>nums2[q]){
                nums1[r]=nums1[p];
                r--;
                p--;
            }
            else{
                nums1[r]=nums2[q];
                r--;
                q--;
            }
        }

        while(p>=0){
            nums1[r]=nums1[p];
            r--;
            p--;
        }
        
        while(q>=0){
            nums1[r]=nums2[q];
            r--;
            q--;
        }
    }
};