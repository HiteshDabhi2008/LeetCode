class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> a(numRows);

        for(int i=0; i<numRows; i++) {
            a[i].resize(i+1);
            long long ans = 1;

            for(int j=0; j<=i; j++) {
                a[i][j] = ans;
                ans = ans * (i-j) / (j+1);
            }
        }
        return a;
    }
};