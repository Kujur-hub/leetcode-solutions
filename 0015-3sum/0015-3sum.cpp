class Solution {
public:

    vector<vector<int>> result;
    void twoSum(vector<int>& arr, int target, int start, int end)
    {
        while(start < end)
        {
            if(arr[start] + arr[end] == target)
            {
                //if start or end -- adjcent element were point same element
                while(start < end && arr[start] == arr[start + 1])
                {
                    start++;
                }
                while(start < end && arr[end] == arr[end - 1])
                {
                    end--;
                }

                //push the number in result
                result.push_back({-target, arr[start], arr[end]});
                start++;
                end--;
            }
            else if(arr[start] + arr[end] > target)
            {
                end--;
            }
            else
            {
                start++;
            }
            
        }
    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        //store size and sorting the array
        int size = nums.size();
        sort(nums.begin(), nums.end());

        result.clear();
        for(int i = 0; i < size - 2; i++)
        {
            if(i > 0 && nums[i - 1] == nums[i])
            {
                continue;
            }

            int target = -(nums[i]);
            twoSum(nums, target, i + 1, size - 1);
        }

        return result;
    }
};