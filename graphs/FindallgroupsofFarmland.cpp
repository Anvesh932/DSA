#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        // we always know the starting coordinates of a farmland as soon as we get [i][j] == 1
        // we just have to find go right till we get max c2 and go down till we get max r2
        // also have to change all the coordinates we have seen into 0

        int m = land.size();
        int n = land[0].size();
        
        vector<vector<int>> result;
        for(int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                
                if(land[i][j] == 0) {
                    continue;
                }
                
                // find the right most column of the current group
                int c1 = j;
                while (c1 < n && land[i][c1] == 1) {
                    c1++;
                }

                // find the bottom most row of the current group
                int r1 = i;
                while (r1 < m && land[r1][j] == 1) {
                    r1++;
                }
                
                // in the above while checks, we end up at values of c1 and r1
                // that may not contain a 1 as the condition is exited only when 
                // they reach the last possible coordinate or when land[i][j] != 1
                // hence why we subtract 1 (dry run)
                c1 = c1 - 1;
                r1 = r1 - 1;
                result.push_back({i, j, r1, c1});

                // mark all the covered coordinates as 0
                for (int k = i; k <= r1; k++) {
                    for (int l = j; l <= c1; l++) {
                        land[k][l] = 0;
                    }
                }
            }
        }
        return result;
    }
};

int main() {
    int m, n;
    if (!(cin >> m >> n)) {
        return 0;
    }

    vector<vector<int>> land(m, vector<int>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> land[i][j];
        }
    }

    Solution solution;
    vector<vector<int>> result = solution.findFarmland(land);
    for (const auto& farmland : result) {
        cout << farmland[0] << ' ' << farmland[1] << ' '
             << farmland[2] << ' ' << farmland[3] << '\n';
    }

    return 0;
}
