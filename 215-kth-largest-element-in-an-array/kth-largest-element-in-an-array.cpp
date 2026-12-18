class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {

        int n=nums.size();
        priority_queue<int>pq;

        for(int i=0;i<n;i++){
            pq.push(nums[i]);
        }

        int ans=0;

        while(!pq.empty()){
            int node=pq.top();
            pq.pop();

            if(k==1){
               ans=node;
               break;
            }
            k--;

        }
        return ans;
        
    }
};