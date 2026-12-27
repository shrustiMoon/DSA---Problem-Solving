class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1; i<s.size(); i+=2){
            s[i] = s[i-1] + (s[i]-'0'); // Because the digit is stored as a string
        }
        return s;  
    }
};