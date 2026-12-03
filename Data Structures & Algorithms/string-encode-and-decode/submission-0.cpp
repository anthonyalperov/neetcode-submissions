class Solution {
public:

    string encode(vector<string>& strs) 
    {
        string encoded;

        for (const string& word : strs)
        {
            encoded += to_string(word.size());
            encoded += '#';
            encoded += word;
        }

        return encoded;
    }

    vector<string> decode(string s) 
    {
        vector<string> decoded;
        size_t i = 0;

        while (i < s.size()) 
        {
            size_t delim = s.find('#', i);
            int len = stoi(s.substr(i, delim - i));
            size_t start = delim + 1;
            decoded.push_back(s.substr(start, len));
            i = start + len;
        }
        return decoded;
    }
};
