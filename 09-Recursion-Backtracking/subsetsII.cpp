#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void backTrack(vector<int>& nums,int start,vector<int>& current,vector<vector<int>>& result){
        result.push_back(current);
        for(int i=start;i<nums.size();i++){
            if(i>start && nums[i]==nums[i-1]){
                continue;
            }
            current.push_back(nums[i]);
            backTrack(nums,i+1,current,result);
            current.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> current;
        vector<vector<int>> result;
        backTrack(nums,0,current,result);
        return result;
    }
};