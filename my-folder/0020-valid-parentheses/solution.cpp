class Solution {
public:
    bool isValid(string s) {
        stack<char> stc;
        if(s.length()%2!=0) return false;
        for(int i=0;i<s.length();i++){
            if(s[i]=='(' || s[i]=='[' || s[i]=='{') stc.push(s[i]);
            else if(s[i]==')' || s[i]==']' || s[i]=='}')
                if(stc.empty()) return false; 
                else if(s[i]==')') 
                    if(stc.top()!='(') return false;
                    else stc.pop();
                else if(s[i]==']') 
                    if(stc.top()!='[') return false;
                    else stc.pop();
                else if(s[i]=='}') 
                    if(stc.top()!='{') return false;
                    else stc.pop();
        }
        if(stc.empty()) return true;
        else return false;
    }
};
