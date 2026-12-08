class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lsum=0,rsum=0;
        int n=cardPoints.size();
        int r_idx=n-1;

        for(int i=0;i<k;i++){
            lsum+=cardPoints[i];
        }
        int max_sum=lsum;
        for(int i=k-1;i>=0;i--){
            lsum-=cardPoints[i];
            rsum+=cardPoints[r_idx];
            r_idx--;
            max_sum=max(max_sum,lsum+rsum);
        }
        return max_sum;
    }
};