// Linear Scan Pattern
class Solution {
public:
    int arraySign(vector<int>& nums) {
        int negNum = 0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i] <0)
                negNum++;
            if(nums[i] ==0)
                return 0;
        }
        if(negNum % 2 == 0)
        {
            return 1;
        }
        else{
            return -1;
        }
    }
};
// Time Complexity: O(n)
// Space Complexity: O(1)




/*
// Solution 2 however does not handle overflow and is not optimal for large arrays
// Linear Scan Pattern
// Time Complexity: O(n)
// Space Complexity: O(1)
class Solution {
public:
    int arraySign(vector<int>& nums) {
        int product = 1;
        for(int i=0;i<nums.size();i++)
        {
            product *= nums[i];
        }
        if(product > 0)
            return 1;
        else if(product < 0)
            return -1;
        else
            return 0;
    }
};
*/