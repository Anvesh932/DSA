#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
    // Can also use two pointers, one for the string and one for the vector
    // compare each char till i == n; one small catch is that prefix string can only be possible
    // when s does not end in the middle of a string in words (dry run - s = ab, words = abc)
    // TC = still O(n) and SC = o(1)
    int n = s.size();
    int m = words.size();
    int i = 0;
    for (int j = 0; j < m; j++) {
        // iterate through each word to see that s does not end in the middle of a string
        for (char ch : words[j]) {
            if (i < n && s[i] == ch) {
                i++;
            }
            else {
                return false;
            }
        }
        if(i == n) {
            return true;
        }
    }
    return false;
    }
};

int main() {
    string s;
    int n;

    cin >> s >> n;

    vector<string> words(n);
    for (string& word : words) {
        cin >> word;
    }

    Solution solution;
    cout << (solution.isPrefixString(s, words) ? "true" : "false") << '\n';
    return 0;
}


    // // since order matters, we can just iterate through words and add up the strings till 
    //     // they match with s

    //     int n = words.size();
    //     string match;
        
    //     for (int i = 0; i < n; i++) {
    //         match += words[i];
    //         if (s == match) {
    //             return true;
    //         }
    //     }
    //     return false;