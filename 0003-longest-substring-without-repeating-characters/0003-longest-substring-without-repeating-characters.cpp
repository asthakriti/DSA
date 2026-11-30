class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       
     int long_len=0;

     int left=0;

     unordered_map<char,int> mp;

     for(int right=0;right<s.size();right++){

        if(mp.find(s[right])!=mp.end() && mp[s[right]]>=left){
            //duplicate 
            //remove duplicate->shrink window
            
            left=mp[s[right]]+1;
            

        }


        long_len=max(long_len,right-left+1);
                mp[s[right]]=right;


        

        
     }

     return long_len;
       
    }
};