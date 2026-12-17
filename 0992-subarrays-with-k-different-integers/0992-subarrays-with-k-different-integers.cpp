class Solution {
public:
    int count_subarray(vector<int>& nums, int k){
        if(k<0) return 0;
        int l=0,r=0,count=0;
        unordered_map<int,int> mpp;

        while(r<nums.size()){
            mpp[nums[r]]++;
            while(mpp.size()>k){
                mpp[nums[l]]--;
                if(mpp[nums[l]]==0){
                    mpp.erase(nums[l]);
                }
                l++;
            }
            count+=(r-l+1);
            r++;
        }

        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return count_subarray(nums,k)-count_subarray(nums,k-1);
    }
};