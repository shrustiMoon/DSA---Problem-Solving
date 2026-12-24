class Solution {
public:
    int bulbSwitch(int n) {
        // Base case
        if(n==0) return 0;

        // Logic : We observe that bulbs at perfect square indexes remains on at the end
        // To calculate perfect squares till n
        int count = 0;
        for(long i=1; i<=n; i++){
            if(i*i <= n) count++;
        }
        return count;
    }
};