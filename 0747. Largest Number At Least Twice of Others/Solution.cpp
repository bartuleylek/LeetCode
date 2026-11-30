// Linear Scan Pattern

class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxNum = INT_MIN;
        int secondMax = INT_MIN;
        int maxIndex = 0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i] > maxNum)
            {
                secondMax = maxNum;
                maxNum = nums[i];
                maxIndex = i;
            }
            else if(nums[i] > secondMax)
            {
                secondMax = nums[i];
            }
        }
        if(maxNum >= secondMax * 2){
            return maxIndex;
        }
        return -1;
    }
};
// Time Complexity: O(n)
// Space Complexity: O(1)