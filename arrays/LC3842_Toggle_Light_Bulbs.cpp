#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // Approach 3 Two pointers
        // sort bulbs vector - group all equal values together, if count of
        // value is odd add it to the answer vector
        // TC = O(nlogn) SC = O(n)
        
        int n = bulbs.size();
        vector<int> ans;
        ans.reserve(n);
        sort(bulbs.begin(), bulbs.end());

        int i = 0;
        while (i < n) {
            int j = i; // start from start of the group
            while (j < n && bulbs[j] == bulbs[i]) {
                j++;
            }
            if ((j - i) % 2 == 1) { // j - i gives no of elements in group
                ans.push_back(bulbs[i]);
            }
            i = j; // move i to the end of the prev group
        }
        return ans;
    }
};
// Approach 2
// // use a bool array 'on'to store whether we have turned the bulb off or not
// // if on = true, bulb is on
// // iterate through vector and store value of bulbs[i] and check whether
// // for this value, the bulb is turned on or not, if it is on turn it off
// // and remove it from the answer vector; if not on (on = true) push value
// // into ans array
// // Could have also just flipped the on array values whenever we saw the 
// // same value, then using another loop just only put the values into ans vector
// // that are still on; no need to sort separately as while iterating through the
// // bool vector 'on' values end up in ascending order 0 - 100
// // would automatically end 
// // TC = O(nX*100) + O(klogk) for ans SC = O(n) for ans

// int n = bulbs.size();
// vector<int> ans;
// bool on[101] = {false};

// for (int i = 0; i < n; i++) {
//     int x = bulbs[i];
//     if(!on[x]) {
//         on[x] = true;
//         ans.push_back(x);
//         }
//     else {
//         on[x] = false;
//         ans.erase(find(ans.begin(), ans.end(), x));
//     }
//     }
// sort(ans.begin(),ans.end());
// return ans;

//  // Approach 1 nested loops and a result vector
//  // TC = O(n2) SC = O(n)
// int n = bulbs.size();
// vector<int> ans;

// for (int i = 0; i < n; i++) {
//     bool isduplicate = false;
//     for(int j = 0; j < ans.size(); j ++) {
//         if (bulbs[i] == ans[j]) {
//             isduplicate = true;
//             ans.erase(ans.begin() + j);
//             break;
//         }
//     }
//     if (!isduplicate) {
//         ans.push_back(bulbs[i]);
//     }
// }
// sort(ans.begin(), ans.end());
// return ans;

int main() {
    int n;
    cin >> n;

    vector<int> bulbs(n);
    for (int& bulb : bulbs) {
        cin >> bulb;
    }

    Solution solution;
    vector<int> ans = solution.toggleLightBulbs(bulbs);

    for (int i = 0; i < (int)ans.size(); i++) {
        if (i > 0) {
            cout << ' ';
        }
        cout << ans[i];
    }
    cout << '\n';

    return 0;
}
