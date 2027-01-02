class Solution {
public:
    bool isBalanced(string num) {
        int sum_even = 0;
        int sum_odd = 0;
        for(int i=0; i<num.size(); i++){
            if(i%2==0){
                sum_even += num[i]-'0';
            }
            else{
                sum_odd += num[i]-'0';
            }
        }
        if(sum_even == sum_odd) return true;
        return false;
    }
};