class Solution {
public:
    int maxProduct(vector<int>& nums) { 
        // Find all subarrays
        // Find the Product of each one 
        // Return the max Product
        int maxEnd=nums[0];
        int minEnd=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
            int x=nums[i];
            int newMax=max(x,max(x*maxEnd,x*minEnd));
            int newMin=min(x,min(x*maxEnd,x*minEnd));
            maxEnd=newMax;
            minEnd=newMin;
            ans=max(ans,maxEnd);
        }
        return ans;
    }
};