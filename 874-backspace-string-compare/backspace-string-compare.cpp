class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string st1,st2;
        for(char c:s){
            if(c=='#'){
                if(!st1.empty()){
                    st1.pop_back();
                }
            }
            else{
                st1.push_back(c);
            }
        }
        for(char c:t){
            if(c=='#'){
                if(!st2.empty()){
                    st2.pop_back();
                }
            }
            else{
                st2.push_back(c);
            }
        }
        return st1==st2;
    }
};