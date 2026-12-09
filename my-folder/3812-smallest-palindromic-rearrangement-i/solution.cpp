class Solution {
public:
    string smallestPalindrome(string s) {
        if(s.length()==1 || s.length()==2) return s;
        string newstring = s.substr(0, s.length()/2);
        sort(newstring.begin(), newstring.end());
        for(int i=0;i<s.length()/2;i++){
            s[i] = newstring[i];
            s[s.length()-i-1] = newstring[i];
        }
        cout << s;

        return s;
    }
};
