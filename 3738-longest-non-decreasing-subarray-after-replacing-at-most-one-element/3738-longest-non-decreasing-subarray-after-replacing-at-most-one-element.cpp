class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int>prefix(n,1);
        vector<int>suffix(n,1);
        for(int i=1;i<n;i++){
           if(nums[i-1]<=nums[i]){
            prefix[i]=(prefix[i-1]+1);
           }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suffix[i]=(suffix[i+1]+1);
            }
        }
        int ans=*max_element(prefix.begin(),prefix.end())+1;
        ans=min(ans,n);

        for(int i=1;i<n-1;i++){
            if(nums[i-1]<=nums[i+1]){
                ans=max(prefix[i-1]+1+suffix[i+1],ans);
            }
        }
        return ans;
    }
};