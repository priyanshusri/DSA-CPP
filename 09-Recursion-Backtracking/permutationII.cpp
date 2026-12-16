#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void backTrack(vector<int>& nums, vector<bool>& used, vector<int>& current, vector<vector<int>>& result){
        if(current.size()==nums.size()){
            result.push_back(current);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i]){
                continue;
            }
            if(i>0 && nums[i]==nums[i-1] && !used[i]){
                continue;
            }
            current.push_back(nums[i]);
            used[i]=true;
            backTrack(nums,used, current, result);
            current.pop_back();
            used[i]=false;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
            vector<vector<int>> result;
            vector<int> current;
            vector<bool> used(nums.size(),false);
            backTrack(nums,used,current, result);
            return result;
        
    }
};