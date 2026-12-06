// Two Pointers Pattern

class Solution {
public:
    bool isVowel(char c)
    {
        c = tolower(c);
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            return true;
        }
        else{
            return false;
        }
    }
    string reverseVowels(string s) {
        int left =0;
        int right = s.length()-1;
        int temp = ' ';
        while(left<right)
        {
            if(!isVowel(s[left]))
                left++;
            else if(!isVowel(s[right]))
                right--;
            else{
                temp = s[left];
                s[left] = s[right];
                s[right] = temp;
                left++;
                right--;
            }
        }
        return s;
    }
};
// Time Complexity: O(n)
// Space Complexity: O(1)