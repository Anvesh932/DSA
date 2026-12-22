#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletions(string s, int k) {
        // count frequency of each lowercase letter
        int cnt[26] = {0};
        for (char c : s) cnt[c - 'a']++;

        // collect positive frequencies
        vector<int> freqs;
        for (int i = 0; i < 26; i++)
            if (cnt[i] > 0) freqs.push_back(cnt[i]);

        // sort ascending so we can delete the least frequent characters first
        sort(freqs.begin(), freqs.end());

        // we may keep at most k distinct characters;
        // therefore we must completely delete the smallest (freqs.size() - k) characters
        int toDelete = (int)freqs.size() - k;
        if (toDelete <= 0) return 0;

        int ans = 0;
        for (int i = 0; i < toDelete; i++)
            ans += freqs[i];   // delete all occurrences of those characters

        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; int k;
    cin >> s >> k;

    Solution sol;
    cout << sol.minDeletions(s, k) << '\n';
    return 0;
}