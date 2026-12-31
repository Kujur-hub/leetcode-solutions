class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int>ans;

        for(int i = 0; i < nums.size() - 1; i++)
        {
            if(nums[i] + 1 != nums[i + 1])
            {
                int n = nums[i] + 1; 
                while(n != nums[i + 1])
                {
                    ans.push_back(n);
                    n++;
                }
            }
        }
        return ans;
    }
};