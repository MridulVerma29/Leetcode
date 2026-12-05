class Solution {
public:
    string removeDuplicates(string s) {
        string st;
        for(char c:s){
            if(!st.empty() && abs(st.back()-c)==0){
                st.pop_back();
            }
            else{
                st.push_back(c);
            }
        }
        return st;
    }
};