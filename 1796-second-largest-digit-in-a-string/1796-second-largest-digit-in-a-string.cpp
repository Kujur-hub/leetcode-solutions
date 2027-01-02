class Solution {
public:
    int secondHighest(string s) {
        int sec = -1, large;
        bool first = 0;
        for(int i = 0; i < s.size(); i++)
        {
            int num = s[i] - '0';
            if(first == 0 && num >= 0 && num <= 9)
            {
                large = num;
                first = 1;
            }
            else if(num >= 0 && num <= 9 && first == 1)
            {
                if(large < num)
                {
                    sec = large;
                    large = num;                  
                }
                else if(sec < num && num < large)
                {
                    sec = num;
                }
            }
        }
        return sec;
    }
};