class Solution {
public:
    string minRemoveToMakeValid(string s) {
        int n = s.length();
        stack<char>st;
        string ans ="";

        for(int i = 0; i<n ; i++){
            if(s[i]=='('){
                st.push(s[i]);
                ans+=s[i];
                
            }
            else if(s[i]==')'){
                if(!st.empty()){
                    st.pop();
                    ans+=s[i];
                }
            }
            else{
                ans+=s[i];
            }
        }
        
        for(int i =ans.length()-1 ; i>=0;i--){
            if(ans[i]=='(' && !st.empty()){
                st.pop();
                ans.erase(i,1);
            }
            
        }
        return ans;
    }
};