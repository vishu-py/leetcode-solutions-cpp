#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();

        int l=0;
        int r=n-1;

        while(s[l]!=s[r]){
            if(l>=r){
                return -1;
            }
            l++;
            r--;
        }

        return l;
    }
};