class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans = "";
        for(int i=0; i<words.size(); i++){
            int sum = 0;
            string val = words[i];
            for(int j=0; j<val.size(); j++){
                sum += weights[(val[j]-'a')];
            }
            int mod = sum % 26;
            char ch = 'z' - mod;
            ans = ans + ch;
        }
        return ans;
    }
};