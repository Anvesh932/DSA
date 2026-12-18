#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minCost(vector<int>& nums) {
        // dry run multiple cases
        // cost = i*nums[i] 
        // we have to calculate min cost possible in this array
        // iterate through nums and find cost of painting to the left of it + 
        // cost of painting to the right of it 
        // return min possible cost as ans
        int n = nums.size();
        long long ans = LLONG_MAX;

        for (int i = 0; i < n;) {
            int j = i;
            while (j + 1 < n && nums[j] == nums[j + 1]) {
                j++;
            }
            // chosen index cannot be the first or last in nums, hence the below if condition
            if (i <= n - 2 && j >= 1) {
                // checking cost towards left of i + cost towards right of i
                long long cost = 1LL * i * nums[i] + 1LL * (n - j - 1) * nums[i];
                ans = min(ans, cost);
            }
            i = j + 1;
        }
        return ans;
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
    cout << solution.minCost(nums) << '\n';
    return 0;
}