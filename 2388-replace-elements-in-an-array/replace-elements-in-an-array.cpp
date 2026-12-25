class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // Use a map to store value and its index
        unordered_map<int, int>mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]] = i;
        }
        // To find what is oldValue and newValue
        for(int i=0; i<operations.size(); i++){
            int oldValue = operations[i][0];
            int newValue = operations[i][1];

            // Find index of oldValue in map
            int idx = mp[oldValue];
            // Update the array
            nums[idx] = newValue;
            // Update the hashmap
            // Remove the oldValue from map // Store thr newValue with same index
            mp.erase(oldValue);
            mp[newValue] = idx;
        }
        return nums;
    }
};