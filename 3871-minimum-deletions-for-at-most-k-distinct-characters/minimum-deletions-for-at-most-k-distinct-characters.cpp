class Solution {
public:
    int minDeletion(string s, int k) {
        // Use hashmap to store the char and its freq
        unordered_map<char, int>mp;
        for(char ch : s){
            mp[ch]++;
        }
        // Note : map cannot be sorted directly, so we covert into vector and then sort
        vector<int>freq;
        for(auto it : mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(), freq.end());
        int del = mp.size()-k;
        int ans = 0;
        for(int i=0; i<del; i++){
            ans += freq[i];
        }
        return ans;
    }
};