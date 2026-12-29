#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        // First pass to see what positions are covered by the existing light bulbs
        // Since additional light bulbs can only cover i + 1 positions, install them
        // at i + 1 as soon as lights[i] = 0, note further positions covered
        // to see what positions are covered we can go the left and right of i each 
        // time but that would be O(n2) TC, so we're gonna use PrefixSum

        // use a separate array with all vals 0 and apply range updates using L and R
        // then in another pass, increase cumsum using the values stored in the diff 
        // array, and decrease cumsum if the current range is exited
        // TC = O(n); SC = O(n)

        int n = lights.size();

        vector<int>diff(n, 0);

        for (int i = 0; i < n; i ++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]); // as given in problem statement
                int R = min(n - 1, i + lights[i]); // as given in problem statement

                diff[L] += 1;
                if (R + 1 < n) { // out of bounds check
                    diff[R + 1] -= 1;
                }
            }
        }

        int cumsum = 0;
        int count  = 0;
        
        // DRY RUN [0,0,0] for better understanding this loop
        for (int i = 0; i < n; i++) {
            cumsum += diff[i];
            
            if (cumsum == 0) {    
                count  += 1; // add bulb
                cumsum += 1; // update cumsum to not be 0

                // use R to point to the index upto which the bulb provides 
                // light (i + 2), and decrement the value at index i + 3(R + 1) 
                // thereby decrementing cumsum. this ensures bulb is placed at 
                // i + 1 when lights[i] = 0
                int R = min(n - 1, i + 2);
                if (R + 1 < n) {
                    diff[R + 1] -= 1;
                }
            }
        }
        return count;
    }
};

int main() {

    int n;
    cin >> n;

    vector<int> lights(n);
    for (int& light : lights) {
        cin >> light;
    }

    Solution solution;
    cout << solution.minLights(lights) << '\n';

    return 0;
}