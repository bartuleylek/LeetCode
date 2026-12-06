// Two Pointers Pattern

class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxNum = 0;
        int currentArea = 0;
        int left=0;
        int right=height.size()-1;
        while(left<right)
        {
            if(height[left] < height[right])
            {
                currentArea = height[left]*(right-left);
                left++;
            }
            else{
                currentArea = height[right]*(right-left);
                right--;
            }
            maxNum = max(maxNum, currentArea);
        }
        return maxNum;
    }
};
// Time Complexity: O(n)
// Space Complexity: O(1)