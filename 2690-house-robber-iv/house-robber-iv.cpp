class Solution {
public:


    int fnx(vector<int>& nums, int mid,int k){
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<=mid){
                cnt++;
                i++;
            }
        }
    return cnt>=k;

    }


    int minCapability(vector<int>& nums, int k) {

        int n=nums.size();
        int l=1;
        int r=*max_element(nums.begin(),nums.end());
        int ans=r;

        while(l<=r){
            int mid=(l+r)/2;

            if(fnx(nums,mid,k)){
                ans=mid;
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
    return ans;
        
    }
};