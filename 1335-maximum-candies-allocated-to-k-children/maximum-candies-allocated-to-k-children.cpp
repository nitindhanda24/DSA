class Solution {
public:

    long long int fnx(vector<int>& arr,int mid, long long k){
       long long int sum=0;
        int n=arr.size();

        for(int i=0;i<n;i++){
            
            sum+=((double)arr[i]/(double)mid);
        if(sum>=k) return sum;
            
        }
    return sum;
    }


    int maximumCandies(vector<int>& arr, long long k) {

        int n=arr.size();
        int maxi=INT_MIN;

        for(int i=0;i<n;i++){
            maxi=max(maxi,arr[i]); 
        }

        int l=1,h=maxi;

        while(l<=h){

            int mid=(l+h)/2;
            if(fnx(arr,mid,k)>=k){
                l=mid+1;
            }else{
                h=mid-1;
            }

        }

        return h;


        
    }
};