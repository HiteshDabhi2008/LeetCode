class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l=0,r=0;
        int n=fruits.size();
        int max_len=0,total=0;
        int hash[n];
        for(int i=0;i<n;i++) hash[i]=0;
        while(r<n){
            if(hash[fruits[r]]==0){
                total++;
            }
            hash[fruits[r]]++;
            if(total>2){
                hash[fruits[l]]--;
                if(hash[fruits[l]]==0){
                    total--;
                }
                l++;
            }
            if(total<=2){
                max_len=max(max_len,r-l+1);
            }
            
            r++;
        }
        return max_len;
    }
};