class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int slargest = -1;
        for(int i=0; i<s.size(); i++){
            if(isdigit(s[i])){
                int current = s[i]-'0';
                if(current > largest) {
                    slargest = largest;
                    largest = current;
                }
                else if(current < largest && current > slargest){
                    slargest = current;
                }
            }
        }
        return slargest;
    }
};