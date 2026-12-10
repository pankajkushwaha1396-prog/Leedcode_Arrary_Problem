class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixCount;
        prefixCount[0] = 1;

        int prefixSum = 0;
        int total = 0;

        for (int num : nums) {
            prefixSum += num;

            int needed = prefixSum - k;
            total += prefixCount[needed];

            prefixCount[prefixSum]++;
        }

        return total;
    }
};