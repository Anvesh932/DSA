#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // either we can map all elements and their degree and then return that
        // node whose degree is n - 1 (TC = O(n) SC = O(n)) OR we just need to
        // find a node that has more than one edge, to do that we just check two
        // edges and see which node they have in common
        // TC = O(1) SC = O(1)

        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        return edges[0][1];
    }
};

int main() {
    int n;
    cin >> n;

    vector<vector<int>> edges(n - 1, vector<int>(2));
    for (vector<int>& edge : edges) {
        cin >> edge[0] >> edge[1];
    }

    Solution solution;
    cout << solution.findCenter(edges) << '\n';

    return 0;
}

// int n = edges.size();
// unordered_map<int, int> degree;

// for (int i = 0; i < n; i++) {
//     int u = edges[i][0];
//     int v = edges[i][1];
//     degree[u]++;
//     degree[v]++;
// }
// // using auto so we never have to worry about range
// for (auto& entry : degree) {
//     if (entry.second == n) {
//         return entry.first;
//     }
// }
// return -1;
