// Given an array of strings strs, group the anagrams together. You can return the answer in any order.
// Input: strs = ["eat","tea","tan","ate","nat","bat"]
// Output: [["bat"],["nat","tan"],["ate","eat","tea"]]


#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

// We need to use a map to store each distinct string, and use it as key for all subsequent values 
// in strings that are anagrams
vector<vector<string>> GroupAnagrams(vector<string>& strs){
    int n = strs.size();
    // map with strings as key and vector of strings as values
    unordered_map<string, vector<string>> mp;
    for(int i = 0; i< n; i++){
        // storing string into ss and then sorting so that we don't end up changing the original string
        string ss = strs[i];
        sort(ss.begin(), ss.end());
        // putting value into the map if it matches the key
        mp[ss].push_back(strs[i]);
        }
    vector<vector<string>> ans;
    for(const auto& i : mp){
        ans.push_back(i.second);
    }
    
    return ans;
}
};

int main(){
    Solution sol;
    vector<string> strs = {"eat","tea","tan","ate","nat","bat"};
    vector<vector<string>> result = sol.GroupAnagrams(strs);
    for(int i =0; i< result.size();i++){
        for(int j = 0;j< result[i].size();j++){
            cout<< result[i][j]<< " ";
        }
        cout << endl;
    }
    return 0;
}