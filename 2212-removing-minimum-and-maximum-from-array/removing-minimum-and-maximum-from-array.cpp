class Solution {
public:
    int minimumDeletions(vector<int>& arr) {
        
       int n=arr.size();
       int mx=0;
       int mn=0;

       for(int i=0;i<n;i++){

        if(arr[i]>arr[mx]){
            mx=i;
        }
        if(arr[i]<arr[mn]){
            mn=i;
        } 
       }

       int ans1=max(mx,mn)+1;
       int ans2=n-min(mx,mn);
       int ans=min(ans1,ans2);

       int ans3=(min(mx,mn)+1)+(n-max(mn,mx));

       ans=min(ans,ans3);

       return ans;
   

    }
};