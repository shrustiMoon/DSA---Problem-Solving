class Solution {
public:
    int maxFreqSum(string s) {
        // Use map to store char and its freq
        unordered_map<char, int>mp;
        for(char ch : s){
            mp[ch]++;
        }
        int maxVowels = 0;
        int maxConsonants = 0;
        for(auto it : mp){
            if(it.first == 'a' || it.first == 'e' || it.first == 'i' || it.first == 'o' || it.first == 'u'){
                maxVowels = max(maxVowels, it.second);
            }
            else{
                maxConsonants = max(maxConsonants, it.second);
            }
        }
        return maxVowels+maxConsonants;
    }
};