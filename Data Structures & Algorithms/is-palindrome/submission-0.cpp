class Solution {
public:
    bool isPalindrome(string s) 
    {
        //Removing potential non-alphanumeric
        string cleaned;
        for(int i = 0; i < s.length(); i++)
        {
            if(isalnum(s[i]) == 0) // if the char is NOT an nonalphanumeric
            {
                continue;
            }
            else
            {
                cleaned.push_back(tolower(s[i]));
            }
        }

        //Reversign the cleaned string
        string reversed = cleaned;
        reverse(reversed.begin(),reversed.end());

        //Comparing the characters in the cleaned string and its reverse
        for(int i = 0; i < cleaned.length(); i++)
        {
            if(cleaned[i] != reversed[i])
            {
                return false;
            }
        }
        return true;
    }
};
