class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string, int> mp;

        //storing frequency of string which present in array
        for(string &s : arr)
        {
            mp[s]++;
        }

        //finding unique kth string
        for(string &s : arr)
        {
            if(mp[s] == 1)
            {
                k--;
            }
            if(k == 0)
            {
                return s;
            }
        }
        return "";
    }
};