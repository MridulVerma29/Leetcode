class Solution {
public:
    string removeStars(string s) {
        string st;
        for(char c:s){
            if(!st.empty() && c=='*'){
                st.pop_back();
            }
            else{
                st.push_back(c);
            }
        }
        return st;
    }
};