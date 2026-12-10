class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0,r=0,n=nums.size();
        int max_len=0,zeros=0;
        while(r<n){
            if(nums[r]==0) zeros++;
            while(zeros>k){
                if(nums[l]==0)zeros--;
                l++;
            }
            if(zeros<=k){
                max_len=max(max_len,r-l+1);
            }
            r++;
        }
        return max_len;
    }
};