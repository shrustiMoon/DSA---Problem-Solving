class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        // Take a unordered set to store the jewels
        unordered_set<int>st;
        for(char ch : jewels){
            st.insert(ch);
        }
        // Take a count = 0 variables & traverse
        int count = 0;
        for(int i=0; i<stones.size(); i++){
            if(st.find(stones[i])!=st.end()){
                count++;
            }
        }
        return count;
    }
};