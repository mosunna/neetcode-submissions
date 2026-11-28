class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {
        /*

        //numbers vector is always sorted, no need to call sort function

        //brute force approach: O(n^2) nested for loop

        //Returns the two numbers that sum to target (not their indices)
        for(int i = 0; i < numbers.size(); i++)
        {
            for(int j = 0; j < numbers.size(); j++)
            {
                if(numbers[i] + numbers[j] == target)
                {
                    return {numbers[i],numbers[j]}; 
                }
            }
        }

        */

        //TWO POINTER APPROACH:

        //numbers vector is always sorted, no need to call sort function

        int l = 0;
        int r = numbers.size() - 1;

        while(l < r)
        {
            if(numbers[l] + numbers[r] == target)
            {
                return {l + 1, r + 1};
            }
            else if(numbers[l] + numbers[r] > target)
            {
                r--;
            }
            else
            {
                l++;
            }
        }

    }
};
