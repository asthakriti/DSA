class Solution {
public:
    int characterReplacement(string s, int k) {
       
       int left=0, right=0, max_len=0, max_freq=0;

       int hashmap[26] = {0};



       while(right<s.size()){

            hashmap[s[right]-'A']++;
            max_freq=max(max_freq,hashmap[s[right]-'A']);

            if((right-left+1)-max_freq>k){
                //invalid substring shrink the size
                
                hashmap[s[left]-'A']--;
                left=left+1;
            }

            if((right-left+1)-max_freq<=k){
                max_len=max(max_len,right-left+1);
            }

            
            right++;

       }

       return max_len;

    }
};