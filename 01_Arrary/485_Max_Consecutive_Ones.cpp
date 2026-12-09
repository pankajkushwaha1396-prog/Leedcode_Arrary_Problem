class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
       int current = 0; 
       int longest = 0;
       for(int i : nums){
        if(i == 1){
            current++;
            longest = max(longest , current);
        }
        else{
            current = 0;
        }
       }
       return longest;
    } 
};