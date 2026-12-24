#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bulbSwitch(int n) {
    // total number of perfect squares that are less than n give us the required answer
    int onbulbs = 0;
    for (int i = 1; i*i <= n; i++) {

        onbulbs = max(onbulbs, i);
    }
    return onbulbs;
    }
};

int main() {
    Solution solution;

    cout << solution.bulbSwitch(3) << '\n'; // 1
    cout << solution.bulbSwitch(0) << '\n'; // 0
    cout << solution.bulbSwitch(1) << '\n'; // 1
    cout << solution.bulbSwitch(4) << '\n'; // 2
}