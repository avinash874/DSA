//QUESTION -> SLIDIING WINDOW MAXIMUM 

class Solution {
    public:
        vector<int> maxSlidingWidow(vector<int>& nums, int k){

            vector<int> ans;
            deque<int> dq;

            //first window ko process karo
            for(int i=0; i<k; i++){
                int element = num[i];
                //jitne bhi queue k ander chotte element h remove kar do
                while(!dq.empty() && element > nums[dq.back()]){
                    dq.pop_back();
                }
                //now insert karo
                dq.push_back(i);
            }
            //remaining window ko process karo
            // answer store karna
            //removal
            //addition
            for(int i=k; i<nums.size(); i++){
                //ans store
                ans.ppush_back(num[dq.front()]);

                //removal
                //out of range element
                if(!dq.empty() && i - dq.front() >= k){
                    dq.pop_front();
                }
                ///chhote element pop kardo
                int element = nums[i];
                while(!dq.empty() && element > nums[dq.back()]){
                    dq.pop_back();
                }
                // addition
                dq.push_back(i);

                
            }

            // last window ka answer store karlo
            ans.push_back(nums[dq.front()]);

            return ans;
        }
        

};
