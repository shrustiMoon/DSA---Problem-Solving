class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        // Store the charachters of brokenLetters in set;
        unordered_set<char>st;
        for(char ch : brokenLetters){
            st.insert(ch);
        }
        // This will seperate the words from the sentence
        stringstream ss(text);
        string word;
        int count = 0;
        while(ss >> word){
            bool canType = true;
            for(char ch : word){
                if(st.find(ch) != st.end()){
                    canType = false;
                    break;
                }
            }
            if(canType == true){
                count++;
            }
        }
        return count;
    }
};