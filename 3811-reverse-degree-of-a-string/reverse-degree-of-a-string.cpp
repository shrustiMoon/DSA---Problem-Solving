class Solution {
public:
    int reverseDegree(string s) {
        int product = 0;
        for(int i=0; i<s.size(); i++){
            int rev_idx = 26-(s[i]-'a');
            int idx = (i+1);
            product = product + (rev_idx * idx);
        }
        return product;
    }
};