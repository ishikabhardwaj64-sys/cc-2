class Solution {
public:
    bool sumOfNumberAndReverse(int num) {
        for (int i=0;i<=1e5;i++)
        {
            int v1=i;
            string p=to_string(i);
            reverse(p.begin(),p.end());
            int v2=stoi(p);
            if(v1+v2==num)
            return true;
        } 
        return false;
    }
};