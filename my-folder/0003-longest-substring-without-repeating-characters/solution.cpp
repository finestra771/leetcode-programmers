class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length() == 1) return 1;
        else if(s.length() == 0 ) return 0;
        else{
        int start = 0, maxLength = 0;
            unordered_set<char> seen; // Tracks characters in the current substring
            for (int i = 0; i < s.length(); i++) {
                while(seen.find(s[i])!=seen.end()){
                    seen.erase(s[start]);
                    start++;
                }
            seen.insert(s[i]);
            if(maxLength < (i-start+1)) maxLength= i-start+1;
            }
            
        return maxLength;
        }
    }

};
