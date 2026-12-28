#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // sum of ranges = (sum of maxiumums) - (sum of minimums) for each subarray
        // so we can calc the min and max values for each subarray to the left
        // and the right and then add it all up
        // To find min for example, iterate through nums and for each nums[i] look
        // towards either direction for a smaller number and till we find it, nums[i]
        // remains the min element for all visited subarrays
        // create a vector for each side, left and right of i, and store the count of 
        // choices/distances to the left and right of i respectively, which will give
        // no of possible subarrays with nums[i] as the min, stack will hold the indices
        // using stack to find NSL,NSR and NLL and NLR since pushing and popping from stack
        // is O(1)

        int n = nums.size();
        vector<int>sleft(n), sright(n), lleft(n), lright(n);
        stack<int>st;

        // NSL 
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop(); // Not keeping elements larger than nums[i] in the stack
            }
            if (st.empty()) {
                sleft[i] = i + 1;
            }
            else {
                sleft[i] = i - st.top();
            }
            st.push(i);
        }

        // empty the stack before moving further
        while (!st.empty()) {
            st.pop();
        }

        // NSR 
        // to the right, including elements that are strictly smaller - [2,2] or any other
        // edge case where subarrays can be counted twice
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop(); // nums[i] smaller or equal to the top element of the stack
            }
            if (st.empty()) {
                sright[i] = n - i;
                // end of array - current i; total distance from i till this
            }
            else {
                sright[i] = st.top() - i; // current smallest - i; total dist till i 
            }
            st.push(i);
        }

        while (!st.empty()) {
            st.pop();
        }

        // NLL 
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop(); // Not keeping elements smaller than nums[i] in the stack
            }
            if (st.empty()) {
                lleft[i] = i + 1;
            }
            else {
                lleft[i] = i - st.top();
            }
            st.push(i);
        }

        while (!st.empty()) {
            st.pop();
        }

        // NLR 
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop(); // nums[i] larger or equal to the top element of the stack
            }
            if (st.empty()) {
                lright[i] = n - i;
                // end of array - current i; total distance from i till this
            }
            else {
                lright[i] = st.top() - i;
                // current smallest - i; total dist till i
            }
            st.push(i);
        }

        long long maxsum = 0, minsum = 0;

        for (int i = 0; i < n; i ++) {
            minsum = (minsum + (1LL * nums[i] * sleft[i] * sright[i]));
            maxsum = (maxsum + (1LL * nums[i] * lleft[i] * lright[i]));
        }
        return maxsum - minsum;
    }
};

// // brute force approach : two pointers, iterate through nums 
//         // and calculate range, add it all up 

//         int n = nums.size();
//         long long range = 0;

//         for (int i = 0; i < n; i++) {
//             int largest = nums[i];
//             int smallest = nums[i];
//             for (int j = i; j < n; j++) {
//                 largest = max(largest, nums[j]);
//                 smallest = min(smallest, nums[j]);
//                 range += largest - smallest;
//             }
//         }
//         return range;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int& num : nums) {
        cin >> num;
    }

    Solution solution;
    cout << solution.subArrayRanges(nums) << '\n';
    return 0;
}