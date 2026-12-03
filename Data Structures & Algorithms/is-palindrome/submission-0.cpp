class Solution {
public:
    bool isPalindrome(string s) 
    {
        int left = 0;
        int right = s.size() - 1;

        while (left < right)
        {
            char l = tolower(s[left]);
            char r = tolower(s[right]);

            if (!isalnum(s[left]))
            {
                left++;
                continue;
            }
            if (!isalnum(s[right]))
            {
                right--;
                continue;
            }
            
            if (l == r)
            {
                left++;
                right--;
            }
            else if (l != r)
            {
                return false;
            }

        }

        return true;
    }
};
