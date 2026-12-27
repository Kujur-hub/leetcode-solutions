class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {

        while(x < 100)
        {
            if(x < 70 && t - fastRate >= 0)
            {
                x++;
                t -= fastRate;
            }
            else if(x >= 70 && t - slowRate >= 0)
            {
                x++;
                t -= slowRate;
            }
            else
            {
                break;
            }
        }
        return x;
    }
};