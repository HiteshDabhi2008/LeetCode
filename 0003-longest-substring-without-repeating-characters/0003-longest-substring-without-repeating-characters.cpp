class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        if(n==1) return n;
        int hash[256];
        for(int i=0;i<256;i++)hash[i]=-1;
        int l=0;
        int max_len=0; 
        int r=0;
        while(r<n){
            if(hash[s[r]]!=-1 && hash[s[r]]>=l){
                l=hash[s[r]]+1;
            }
          
            max_len=max(r-l+1,max_len);
            hash[s[r]]=r;
            r++;
        }
        return max_len;
    }
};