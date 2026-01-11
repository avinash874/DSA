#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>

using namespace std;

class Solution {
public:
    vector<string> removeInvalidParentheses(string s) {
        vector<string> result;
        if (s.empty()) return {""};
        
        unordered_set<string> visited;  // To keep track of visited strings
        queue<string> q;
        
        // Start with the original string
        q.push(s);
        visited.insert(s);
        
        bool found = false;
        
        while (!q.empty()) {
            string current = q.front();
            q.pop();
            
            if (isValid(current)) {
                // If a valid string is found, add it to the result
                result.push_back(current);
                found = true;
            }
            
            if (found) continue;  // If we've found a valid string, stop further processing
            
            // Generate all possible states by removing one parenthesis
            for (int i = 0; i < current.size(); i++) {
                if (current[i] != '(' && current[i] != ')') continue;  // Skip non-parenthesis characters
                
                string next = current.substr(0, i) + current.substr(i + 1);
                
                if (visited.find(next) == visited.end()) {
                    q.push(next);
                    visited.insert(next);
                }
            }
        }
        
        return result;
    }
    
private:
    // Helper function to check if a string has valid parentheses
    bool isValid(const string& s) {
        int balance = 0;
        for (char c : s) {
            if (c == '(') balance++;
            if (c == ')') balance--;
            if (balance < 0) return false;  // More closing than opening brackets
        }
        return balance == 0;
    }
};

int main() {
    Solution solution;
    string s = "(a)())()";
    vector<string> result = solution.removeInvalidParentheses(s);
    
    for (const string& str : result) {
        cout << str << endl;
    }
    
    return 0;
}
