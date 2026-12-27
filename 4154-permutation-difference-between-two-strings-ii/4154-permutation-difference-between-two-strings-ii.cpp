class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        
        long long res = 0;
        int n = s.size();

        vector<pair<char, int>> pair1;
        vector<pair<char, int>> pair2;
        
        //storing alphabet with teir respective character
        for(int i = 0; i < n; i++)
        {
            pair1.push_back({s[i], i});
            pair2.push_back({t[i], i});
        }

        //sorting the both pair1 and pair2 
        sort(pair1.begin(), pair1.end());
        sort(pair2.begin(), pair2.end());

        //finding absolute differance one by one
        for(int i = 0; i < n; i++)
        {
            res += abs(pair1[i].second - pair2[i].second);
        }

        return res;
    }
};