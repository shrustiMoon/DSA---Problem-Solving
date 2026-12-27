class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        // Store the charcaters in the set
        unordered_set<char>st;
        for(char ch : allowed){
            st.insert(ch);
        }
        int count = 0;
        // Traverse the words array
        for(string word : words){
            bool flag = true;
            // Traverse each word
            for(char ch : word){
                // Check if each character is NOT in word
                if(st.find(ch) == st.end()){
                    flag = false;
                    break;
                }
            }
            if(flag == true){
              count++;
            }
        }
        return count;
    }
};