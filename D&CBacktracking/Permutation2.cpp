// Given an array nums of distinct integers, return all the possible 
// permutations.
// You can return the answer in any order.

class Solution { 
    public:
    void solve(vector<int> &nums,int i,vector<vector<int> > &ans){
        //base case
        if(i >= nums.size()){
            ans.push_back(nums);
            return;
        }
        //1 case main,baki recursion
        //permutation -> ith place per sabko chance dena hai
        for(int j=i; j<nums.size(); j++){
            swap(nums[i],nums[j]);
            solve(nums,i+1,ans);
            //backtracking
            swap(nums[i],nums[j];)
        }
    }
    vector<vector<int> > permute(vector<int> &nums){
        vector<vector<int> > ans;
        int i=0;
        solve(nums,i,ans);
        return ans;
    }
};