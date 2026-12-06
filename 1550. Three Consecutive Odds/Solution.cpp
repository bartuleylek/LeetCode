// Linear Scan Pattern

class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int numConOdds = 0;
        for(int i=0;i<arr.size();i++)
        {
            if(arr[i] %2!=0)
            {
                numConOdds++;
            }
            else{
                numConOdds = 0;
            }
            if(numConOdds==3)
            {
                return true;
            }
        }
        return false;
    }
};
// Time Complexity: O(n)
// Space Complexity: O(1)