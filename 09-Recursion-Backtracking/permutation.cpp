#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void backTrack(vector<int>& nums, vector<vector<int>>& result,vector<int> current, vector<bool>& used){
        if(current.size()==nums.size()){
            result.push_back(current);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i]){
                continue;
            }
            current.push_back(nums[i]);
            used[i]=true;
            backTrack(nums,result, current, used);
            current.pop_back();
            used[i]=false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        vector<bool> used(nums.size(),false);
        backTrack(nums,result,current,used);
        return result;
    }
};