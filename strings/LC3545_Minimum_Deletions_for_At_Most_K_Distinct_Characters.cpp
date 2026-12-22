#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        // use a vector to keep count of distinct chars, return freq of removals reqd if 
        // distinct chars > k 
        // TC = o(n) SC = O(1)
        
        int n = s.size();
        vector<int> freq(26, 0);

        // storing frequency of chars
        for (int i = 0; i < n; i++) { // O(n)
            freq[s[i] - 'a']++;
        }
        int distinctchars = 0; // no of such chars in our string
        int reqdremovals = 0;  // no of removals reqd to get distinct chars = k

        for (int i = 0; i < 26; i++) { // O(1)
            if (freq[i] > 0) {
                distinctchars ++;
            }
        }
        // sorting so that when we remove, we end up removing the elements w least frequency
        // in the string, so that total required removals is MINIMUM
        // can also use a min-heap to sort
        sort(freq.begin(), freq.end()); // O(1) since fixed size vector

        for (int i = 0; i < 26 && distinctchars > k; i ++) { // O(1)
            if (freq[i] > 0 ) {
                    reqdremovals += freq[i];   
                    distinctchars--;
            }
        }
        return reqdremovals;
    }
};



        // // 2nd approach: same thing but only keeping the top k most frequent elements

        // int n = s.size();
        // vector<int> freq(26, 0);
        
        // for(int i = 0; i < n; i ++) {
        //     freq[s[i]- 'a']++;
        // }
        // sort(freq.begin(), freq.end(), greater<int>()); // in descending order

        // int mostfreq = 0;
        // for(int i = 0; i < k && i < 26; i++) {
        //     mostfreq += freq[i];
        // }
        // return n - mostfreq;

int main() {
    string s;
    int k;

    cin >> s >> k;

    Solution solution;
    cout << solution.minDeletion(s, k) << '\n';
    return 0;
}