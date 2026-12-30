#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // misunderstood the ques first, so we don't need to return val of
        // kth unique string(deduplicated), it must be the kth DISTINCT string 
        // meaning any string that appears only ONCE in the array 
        
        // use a hashmap to map counts, if count is 1 decrement k by 1 and just return
        // arr[i] when k == 0 and if k != 0 return ""
        // TC = O(n*l) where l is the longest string length SC = O(n*l)

        int n = arr.size();
        unordered_map<string, int> mp;
        
        for (int i = 0; i < n; i++) {
            mp[arr[i]]++;
        }

        for (int i = 0; i < n; i++) {
            if (mp[arr[i]] == 1) {
                k--;
                if (k == 0) {
                    return arr[i];
                }
            }
        }
        return "";
    }
};

int main() {
    int n, k;
    cin >> n >> k;

    vector<string> arr(n);
    for (string& value : arr) {
        cin >> value;
    }

    Solution solution;
    cout << solution.kthDistinct(arr, k) << '\n';

    return 0;
}