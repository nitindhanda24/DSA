class Solution {
public:
    int minChanges(string s) {
        
        int n=s.length();
        int prev=s[0];
        int ans=0;
        for(int i=1;i<n;i++){
            if(s[i]!=prev){
               ans++;
            }
            i++;
            prev=s[i]; 
        }

        return ans;
    }
};