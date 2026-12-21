class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            int min_val=INT_MAX;
            int max_val=INT_MIN;
            for(int j=i;j<n;j++){
                min_val=min(min_val,nums[j]);
                max_val=max(max_val,nums[j]);
                sum+=(long long)(max_val-min_val);
            }
        }
        return sum;
    }
};