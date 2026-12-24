#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        // we can say that, arr[i] * total arrays where arr[i] is the min will give 
        // us the sum reqd for this particular iteration in the array 
        // Iterate through arr and for each arr[i], look towards either direction for a
        // smaller element. Till we get to the smaller element, each subarray will have 
        // arr[i] as the min element for that subarray
        // create a vector for each side - left and right of i, store the count of 
        // choices/distances that contain the next smallest element to the left
        // and right of i respectively (no of possible subarays) and stack holds indices
        // using stack to find NSL and NSR since pushing and popping is O(1) TC

        const int m = 1e9 + 7;
        int n = arr.size();
        vector<int> left(n), right(n);
        stack<int> st;

        // NSL 
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop(); // Not keeping any elements larger than arr[i] in the stack
            }
            if (st.empty()) {
                left[i] = i + 1;
            }
            else {
                left[i] = i - st.top();
            }
            st.push(i);
        }
        
        // empty the stack before moving further
        while (!st.empty()) {
            st.pop();
        }

        // to the right, including elements that are strictly smaller - [2,2] or any other
        // edge case where subarrays can be counted twice
        // NSR
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop(); // arr[i] smaller or equal to the top element of the stack
            }
            if (st.empty()) {
                right[i] = n - i; // end of array - current i; total distance from i till this
            }
            else {
                right[i] = st.top() - i; // current smallest - i; total dist till i  
            }
            st.push(i);
        }

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum = (sum + 1LL * arr[i] * left[i] * right[i]) % m;
        }
        return sum;
    }
};

        // // Brute force : two pointers to iterate through the array and add up the minimum 
        // // value for each subarray

        // int n = arr.size();
        // long long sum = 0;
        // int m = 1e9 + 7; 
        // for (int i = 0; i < n; i++) {
        //     int smallest = arr[i];
        //     for (int j = i; j < n; j++) {
        //         smallest = min(smallest, arr[j]);
        //         sum = (sum + smallest) % m;
        //     }
        // }
        // return sum;

int main() {
    Solution solution;

    vector<int> arr1 = {3, 1, 2, 4};
    cout << solution.sumSubarrayMins(arr1) << '\n'; // 17

    vector<int> arr2 = {11, 81, 94, 43, 3};
    cout << solution.sumSubarrayMins(arr2) << '\n'; // 444

    vector<int> arr3 = {3, 3, 1};
    cout << solution.sumSubarrayMins(arr3) << '\n'; // 12
}