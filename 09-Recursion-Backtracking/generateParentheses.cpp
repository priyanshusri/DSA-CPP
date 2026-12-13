#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
void backTrack(int n, int open, int close, string current, vector<string>& result){
        if(current.size()==2*n){
            result.push_back(current);
            return;
        }
        if(open<n){
            backTrack(n,open+1,close, current+"(",result);
        }
        if(close<open){
            backTrack(n,open,close+1,current+")",result);
        }
}
    vector<string> generateParenthesis(int n) {
        vector<string> result;
       backTrack(n,0,0,"",result);
       return result;

       } 
    
};