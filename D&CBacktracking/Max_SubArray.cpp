#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Helper function to find maximum subarray sum using divide and conquer
    int maxSumArrayHelper(vector<int>& v, int s, int e) {
        if (s == e) {
            return v[s]; // Base case: only one element
        }
        
        int mid = s + (e - s) / 2;

        // Recursively find maximum subarray sum in left and right halves
        int maxLeftSum = maxSumArrayHelper(v, s, mid);
        int maxRightSum = maxSumArrayHelper(v, mid + 1, e);
        
        // Calculate maximum sum crossing the midpoint
        int leftBorderSum = 0;
        int maxLeftBorderSum = INT_MIN;
        for (int i = mid; i >= s; --i) {
            leftBorderSum += v[i];
            if (leftBorderSum > maxLeftBorderSum) {
                maxLeftBorderSum = leftBorderSum;
            }
        }

        int rightBorderSum = 0;
        int maxRightBorderSum = INT_MIN;
        for (int i = mid + 1; i <= e; ++i) {
            rightBorderSum += v[i];
            if (rightBorderSum > maxRightBorderSum) {
                maxRightBorderSum = rightBorderSum;
            }
        }

        // Maximum sum crossing the midpoint
        int crossBorderSum = maxLeftBorderSum + maxRightBorderSum;

        // Return the maximum of the three: left half, right half, or crossing sum
        return max(maxLeftSum, max(maxRightSum, crossBorderSum));
    }

    // Main function to find the maximum subarray sum
    int maxSubArray(vector<int>& nums) {
        return maxSumArrayHelper(nums, 0, nums.size() - 1);
    }
};
