class Solution {
public:

    bool ispalindrome(int left, int right, string s){

        int i = left;
        int j = right;

        while(i <= j){
            if(s[i] != s[j]){
                return false;
            }

            i++; j--;
        }

        return true;
    }


    bool validPalindrome(string s) {
        
     int left=0;int right=s.size()-1;

     while(left<=right){
       

        if(s[left]!=s[right]){
            //delete either one of them and check whether they are making palindrome or not
            //delete left
            bool left_char=ispalindrome(left+1,right,s);
            bool right_char=ispalindrome(left,right-1,s);

            if(left_char || right_char){
                return true;
            }
            else{
                return false;
            }

            
        }

        left++;right--;
     }
     return true;
    }
};