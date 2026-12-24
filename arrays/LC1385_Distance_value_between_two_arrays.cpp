// Given two integer arrays arr1 and arr2, and the integer d, return the distance value between the two arrays.

// The distance value is defined as the number of elements arr1[i] such that there is not any 
// element arr2[j] where |arr1[i]-arr2[j]| <= d.
// arr1[i] = x; arr2[j] = y;
// |x-y| > d
// x-y > d or x-y < -d
// x > d + y or x < -d ; 4 -y > 2 or 4 - y < -2
// -y > d -x or -y < -d - x 
// y < x - d or y > x + d such that all elements satisfy this constraint
// find all values of x - d and x + d
// iterste through arr2 and check above eqn
// [2 3 6 ] [6 7 10]
// binary search 
// 1 8   9 10
// l mid    r
// check if all element less than 2 or greater than 6 
// or check if no elements in  [2 , 6]
// mid = 

 

// Example 1:

// Input: arr1 = [4,5,8], arr2 = [10,9,1,8], d = 2
// Output: 2
// Explanation: 
// For arr1[0]=4 we have: 
// |4-10|=6 > d=2 
// |4-9|=5 > d=2 
// |4-1|=3 > d=2 
// |4-8|=4 > d=2 
// For arr1[1]=5 we have: 
// |5-10|=5 > d=2 
// |5-9|=4 > d=2 
// |5-1|=4 > d=2 
// |5-8|=3 > d=2
// For arr1[2]=8 we have:
// |8-10|=2 <= d=2
// |8-9|=1 <= d=2
// |8-1|=7 > d=2
// |8-8|=0 <= d=2
// Example 2:

// Input: arr1 = [1,4,2,3], arr2 = [-4,-3,6,10,20,30], d = 3
// Output: 2
// Example 3:

// Input: arr1 = [2,1,100,3], arr2 = [-5,-2,10,-3,7], d = 6
// Output: 1
// Input: arr1 = [4,5,8], arr2 = [10,9,1,8], d = 2
// 1 , 4 , 2 , 3 -  4 3 2 1  

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int solve(vector<int>& arr1, vector<int>& arr2, int d){
    int n = arr1.size();
    int m = arr2.size();
    int dist_value = 0;
    
    for(int i = 0; i< n; i++){
        int count = 0;
        for(int j = 0;j < m; j++){
            if(abs(arr1[i] - arr2[j]) > d){
                count += 1;
            }
        }
        if(count == m) {
            dist_value += 1;
        }
    }
    return dist_value;
}

int main(){
    vector<int> arr1 = {4, 5, 8};
    vector<int> arr2 = {10, 9, 1, 8};
    cout << solve(arr1, arr2, 2) << endl;

    arr1 = {1, 4, 2, 3};
    arr2 = {-4, -3, 6, 10, 20, 30};
    cout << solve(arr1, arr2, 3) << endl;

    arr1 = {2, 1, 100, 3};
    arr2 = {-5, -2, 10, -3, 7};
    cout << solve(arr1, arr2, 6) << endl;
}