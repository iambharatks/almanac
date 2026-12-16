class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int l = 0, r = 0;
        int n = size(nums);
        int ans = 1;
        int pre = 0;
        while(l < n){
            r = l;
            while(r < n-1 && nums[r] <= nums[r+1]) r++;
            int len = r-l+1;
            ans = max(ans,min(n,len+1));
            if(l > 0 && (pre == 1 || len == 1 || nums[l-2] <= nums[l] || nums[l-1] <= nums[l+1])){
                ans = max(ans,pre+len);
            }
            pre = len;
            l = r+1;
        }
        return ans;
    }
};