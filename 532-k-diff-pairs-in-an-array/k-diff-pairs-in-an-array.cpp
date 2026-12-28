class Solution {
public:
    int findPairs(vector<int>& nums, int k) {

        sort(nums.begin(),nums.end());
        int n=nums.size();
        map<int,int>mp;

        int l=0,r=1;  

        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        int ans=0;

        for(auto it:mp){

            if(k==0){
                if(it.second>1)
           ans++;
            }else if(mp.find(it.first+k)!=mp.end()){
                    ans++;
                }
            }

    return ans;   
        
    }
};