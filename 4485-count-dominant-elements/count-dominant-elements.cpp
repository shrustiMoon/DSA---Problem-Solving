class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        // Single element array
        if(nums.size()==1) return 1;
        // First element
        if(nums[0]>=nums[1]) cnt++;
        // Last element
        if(nums[n-1]>=nums[n-2]) cnt++;
        // Middle elements
        for(int i=1; i<n-1; i++){
            if(2LL * nums[i]>=(long long)nums[i-1]+nums[i+1])
               cnt++;
        }
        return cnt;
    }
};