#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        // so we need consecutive elements to have the same diff
        // we can do that by storing each sum in a diff vector and returning
        // length of longest consecutive values. Now since replacement is possible, 
        // we're assured that the max len will always be atleast len + 1, unless
        // it is already the same as the length of nums as is.
        // ques becomes confusing when we consider the fact that replacing can make it so two 
        // separate sequences can merge and become a longer sequence if their diff is the same
        // so we need to calc d for every sequence we come across which is simply 
        // nums[i - 1] - nums[i] to check possible reqd merges
        
        int n = nums.size();
        int result = 3; // min possible result since length specified in ques

        int len = 2;
        
        // find sequences and + 1
        // TC = o(n)
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                len++;
            }
            else {
                len = 2;
            }
            result = max(result, min(n, len + 1));
        }
        
        // merge check 
        // TC for the nested loops will still be O(2n) since all elements are visited at most
        // two times (dry run)
        for (int i = 1; i + 1 < n; i ++) {
            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0) {
                continue; // diff has to be a whole number hence gap/2 can't be odd
            }
            int diff = gap/2; // (nums[i + 1] - nums[i - 1]) / 2

            if (nums[i] == nums[i - 1] + diff) {
                continue; // already a sequence if this is true so we continue
            }

            int left = 1; // length of left sequence (dry run given example)
            for (int j = i - 1; j >= 1 && nums[j] - nums[j - 1] == diff; j--) {
                left++;
            }
            int right = 1; // length of right sequence
            for (int j = i + 1; j + 1 < n && nums[j + 1] - nums[j] == diff; j++) {
                right++;
            }
            result = max(result, left + 1 + right);
        }
        return result;
    }
};

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<int> nums(n);
    for (int& num : nums) {
        cin >> num;
    }

    Solution solution;
    cout << solution.longestArithmetic(nums) << '\n';
    return 0;
}