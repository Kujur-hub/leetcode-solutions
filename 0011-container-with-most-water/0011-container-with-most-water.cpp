class Solution {
public:
    int maxArea(vector<int>& height) {
        //lenght of array
        int len = height.size();
        int mxarea = 0;

        //declaring two pointer,
        int left = 0;
        int right = len - 1;
        
        //finding maxarea which contain most of water
        while(left < right)
        {
            int small = min(height[left], height[right]);
            int diff = right - left;
            mxarea = max(mxarea, diff * small);
            if(height[left] < height[right])
            {
                left++;
            }
            else
            {
                right--;
            }
        }
        return mxarea;
        
    }
};