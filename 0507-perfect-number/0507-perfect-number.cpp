class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num<=1)return false;
        long long s=1;
        for(int i=2;1LL*i*i<=num;++i)
            if(num%i==0)
            {s+=i;
            if(i!=num/i)s+=num/i;
            }
        return s==num;
    }
};