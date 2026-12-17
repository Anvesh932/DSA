#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    // we have to find farmlands and return the starting and ending
    // coordinates of these farmlands (if we consider traversal to be from
    // left to right in the matrix) using dfs/bfs
    // declaring size variables before hand since using them in two separatE functions
    
    int m;
    int n;
    vector<vector<int>> result;
    
    vector<vector<int>> directions{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    void bfs(vector<vector<int>>& land, int i, int j, int& r2, int& c2) {
        queue<pair<int,int>> que;
        land[i][j] = 0;
        que.push({i , j});

        while(!que.empty()) {
            pair<int, int> p = que.front();
            que.pop();

            // keep max val from the queue in r2 and c2
            r2 = max(r2, p.first);
            c2 = max(c2, p.second);

            for(auto& dir : directions) {
                // new variables to insert value into queue 
                int i_ = p.first + dir[0];
                int j_ = p.second + dir[1];

                // check that variables stay within the constraints + the value in matrix == 1
                if(i_ >= 0 && i_ < m && j_ >= 0 && j_ < n && land[i_][j_] == 1) {
                    land[i_][j_] = 0; // alr visited so making it 0
                    que.push({i_, j_});
                }
            }
        }
    } 

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        m = land.size();
        if (m == 0) {
            n = 0;
            return result;
        }
        n = land[0].size();
        if (n == 0) {
            return result;
        }

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j ++) {
                if(land[i][j] == 1) {
                    int r1 = i;
                    int c1 = j;
                    int r2 = i;
                    int c2 = j;

                    bfs(land, i, j, r2, c2);
                    // dfs(land, i ,j , r2 , c2);
                    result.push_back({r1, c1, r2, c2}); 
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
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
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

// void dfs(vector<vector<int>>& land, int i, int j, int& r2, int& c2) {
    //     // the 1s we have seen, we mark them as 0 so as to not go over them again
    //     land[i][j] = 0; 

    //     r2 = max(r2, i);
    //     c2 = max(c2, j);

    //     for(auto& dir : directions) {
    //         // use new variables to iterate through the matrix
    //         int i_ = i + dir[0];
    //         int j_ = j + dir[1];

    //         // check that variables stay within the constraints + the value in matrix == 1
    //         // call dfs again till condition stays true
    //         if (i_ >= 0 && i_ < m && j_ >= 0 && j_ < n && land[i_][j_] == 1) {
    //             dfs(land, i_, j_, r2, c2);
    //         }
    //     }

    // }