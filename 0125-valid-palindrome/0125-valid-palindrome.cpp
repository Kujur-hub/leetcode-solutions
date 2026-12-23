class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string str = "";
        for(int i = 0; i < n; i++)
        {
            //higher case two lower case
            if(s[i] <= 'Z' && s[i] >= 'A')
            {
                s[i] = 'a' + (s[i] - 'A');
            }  
            //if any number belongs to lower alpha or numirical 
            if((s[i] <= 'z' && s[i] >= 'a') || (s[i] >= '0' && s[i] <= '9'))
            {
                str += s[i];
            }
                
        }
        
        //two pointer
       int left = 0, right = str.size() - 1;
        while(left < right)
        {
            if(str[left] != str[right]) return false;
            left++; 
            right--;
        }
        return true;
    }
};