class Solution {
public:
    string reverseByType(string s) {
        string letters = "";
        string special = "";
        // Traverse from the end, to get in reverse order
        for(int i=s.size()-1; i>=0; i--){
            if(s[i]>='a' && s[i]<='z') letters += s[i];
            else special += s[i];
        }
        // Using two pointers for letters ans specials
        int l = 0;
        int sp = 0;
        string ans = "";
        for(int i=0; i<s.size(); i++){
            if(s[i]>='a' && s[i]<='z'){
               ans += letters[l];
               l++;
            }
            else{
                ans += special[sp];
                sp++;
            }
        }
        return ans;
    }
};