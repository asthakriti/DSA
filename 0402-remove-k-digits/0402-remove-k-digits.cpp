class Solution {
public:
    string removeKdigits(string s, int k) {

     stack<char> st;

     for(auto ch:s){

        while(!st.empty()&&k>0 && st.top()>ch){
            st.pop();k--;
        }

        st.push(ch);
     }

     while(!st.empty() && k>0){
        st.pop();k--;
     }

    string s1="";

    while(!st.empty()){
        s1 += st.top(); st.pop();
     }

     reverse(s1.begin(),s1.end());

    cout<<"s1="<<s1<<endl;

    int i=0;
    while(s1.size()>i && s1[i]=='0'){
        i++;
     }

     cout<<"i="<<i<<endl;

    string ans="";

    while(i<s1.size()){
        ans+=s1[i];
        i++;
    }

    return ans==""?"0":ans;

       
    }
};