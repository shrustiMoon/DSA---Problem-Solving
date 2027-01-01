class Solution {
public:
    int countAsterisks(string s) {
        int cnt_ast = 0;
        int cnt_l = 0;
        for(int i=0; i<s.size(); i++){
            if(s[i]=='|'){
                cnt_l += 1;
            }
            if(s[i]=='*' && cnt_l%2==0){
                    cnt_ast += 1;
            }
        }
        return cnt_ast;
    }
};