#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    void solve(int n, vector<vector<char> >&board,vector<vector<string>> &ans,int col){
        //base case
        if(col >= n){
            //all queens are placed
            //store board arrangement in ans
            storeSolution(ans, board, n)
            return;
        }
        // 1 case hum solve kaarenge baki recursion
        // mere pass col ka index hai un col me queen ko place karna h
        // vo yaha decide krre h
        for(int row=0; row<n; row++){
             // hr row pr queen ko place karke dekhunga
             if(isSafe(row,col,board)){
                board[row][col] = 'Q';
                //baaki kon sambhalega
                // recursion
                solve(n,board,ans,col+1);
                //backtraking -> ye main bhul jata hu
                board[row][col] = '.';
             }
        }
    }

   

    vector<vector<string>> solveQueens(int n){
        vector<vector<string>> ans;
        //board
        vector<vector<char> > board(n, vector<char>(n,'.'));
        //start placing queens with 0th column
        int col = 0;
        solve(n,board,ans,col);
        return ans;
    }
}