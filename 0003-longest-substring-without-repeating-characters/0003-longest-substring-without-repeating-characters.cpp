class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       
     int max_len=0;

     unordered_map<char,int> mp;

     int left=0;

     for(int right=0;right<s.size();right++){

        if(mp.find(s[right]) != mp.end() && mp[s[right]]>=left){
            //duplicate
            left=mp[s[right]]+1;
        }

        mp[s[right]]=right;

        max_len=max(max_len,right-left+1);
     }
return max_len;
       
    }
};