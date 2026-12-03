class Solution {
public:
    bool isValid(string s) 
    {
        std::stack<char> bucket;

        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '{' || s[i] == '[' || s[i] == '(')
            {
                bucket.push(s[i]);
            }
            else
            {
                if (bucket.empty())
                {
                    return false;
                }

                if (bucket.top() == '{' && s[i] == '}')
                {
                    bucket.pop();
                }
                else if (bucket.top() == '[' && s[i] == ']')
                {
                    bucket.pop();
                }
                else if (bucket.top() == '(' && s[i] == ')')
                {
                    bucket.pop();
                }
                else 
                {               
                    return false;
                }
            }
        }
        return bucket.empty();
    }
};
