class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> a;
        long long element=1;
        for(int i=0;i<=rowIndex;i++){
            a.push_back(element);
            element= element * (rowIndex-i) / (i+1);  
        }
        return a;
    }
};