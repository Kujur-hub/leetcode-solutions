class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        
        vector<int> count(101, 0);
        int res = 0;

        count[nums[0]]++;

        for(int i = 1; i < nums.size(); i++)
        {
            if(nums[i] != nums[i - 1])
            {
                count[nums[i]]++;
            }
        }

        for(auto x : count)
        {
            if(x == 1) res++;
        }

        return res;
    }
};