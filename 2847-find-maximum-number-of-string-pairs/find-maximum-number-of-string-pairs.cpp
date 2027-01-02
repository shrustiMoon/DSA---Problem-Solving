class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        unordered_set<string>st;
        int cnt = 0;
        for(int i=0; i<words.size(); i++){
            string rev = words[i];
            reverse(rev.begin(), rev.end());

            if(st.find(rev) != st.end()){
                cnt++;
                st.erase(rev);
            }
            else{
                st.insert(words[i]);
            }
        }
        return cnt ;
    }
};