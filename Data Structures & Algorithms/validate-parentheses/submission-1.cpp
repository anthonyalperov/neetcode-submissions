class Solution {
public:
    bool isValid(string s) 
    {
        stack<char> bucket;

        for (int i = 0; i < s.size(); i++)
        {
            if ((s[i] == ')') || (s[i] == '}') || (s[i] == ']'))
            {
                if (bucket.empty())
                {
                    return false;
                }


                if ((s[i] == ')' && bucket.top() == '(') ||  (s[i] == ']' && bucket.top() == '[') || (s[i] == '}' && bucket.top() == '{'))
                {
                    bucket.pop();
                }
                else
                {
                    return false;
                }
            }

            else
            {
                bucket.push(s[i]);
            }   
        }

        return bucket.empty();
    }
};
