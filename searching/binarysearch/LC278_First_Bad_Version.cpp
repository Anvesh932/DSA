#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int badVersion;

bool isBadVersion(int version) {
    return version >= badVersion;
}

class Solution {
public:
    int firstBadVersion(int n) {
        // Binary search? 
        // check if mid call is false or not, then move to left or right accordingly
        // LOTS of incorrect submissions oof 
        // TC = O(logn) SC = O(1)

        int l = 1, r = n;
        int mid = 1;
        while (l <= r) {
            mid = l  + (r - l)/ 2;
            if (isBadVersion(mid) == false) {
                l = mid + 1; 
            }
            else {
                r = mid - 1;
            }
        }
        return l;
    }
};

int main() {
    int n;
    cin >> n >> badVersion;

    Solution solution;
    cout << solution.firstBadVersion(n) << '\n';

    return 0;
}