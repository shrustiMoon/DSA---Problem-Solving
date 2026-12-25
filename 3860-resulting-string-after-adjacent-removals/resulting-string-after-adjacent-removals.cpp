class Solution {
public:
    string resultingString(string s) {
        string st = "";
        for(char currChar : s){
            if(!st.empty()){
               char topChar = st.back();

               if(abs(topChar-currChar)==1 || abs(topChar-currChar)==25){
                st.pop_back();
                continue;
               }
            }
            st.push_back(currChar);
        }
        return st;
    }
};