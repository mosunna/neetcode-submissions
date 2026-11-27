class Solution {
public:
    bool isValid(string s) 
    {
        stack<char> chars;

        
        //Iterate through string checking for opening parentheses
        for(int i = 0; i < s.length(); i++)
        {
            if(s[i] == '(' || s[i] == '{' || s[i] == '[')
            {
                chars.push(s[i]);
            }

            if(s[i] == ')' || s[i] == '}' || s[i] == ']')
            {
                if(chars.empty() == true)
                {
                    return false;
                }
                char c = chars.top(); //assign the top of the stack to c
                chars.pop();

                //Check that the popped matches
                if(s[i] == ')' && c != '(')
                {
                    return false;
                }
                if(s[i] == '}' && c != '{')
                {
                    return false;
                }
                if(s[i] == ']' && c != '[')
                {
                    return false;
                }
            }
        }

        return chars.empty(); //if stack empty, it's correct, else, not correct
    }
};