class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = "";
        if (strs.size() == 0)
            return "";
        if (strs.size() == 1) return strs[0];
        for (int j = 1; j <= strs[0].length(); j++) {
            string test = strs[0].substr(0, j);
            // cout << test << '\n';
            bool flag = true;
            for(int i=1;i<strs.size();i++){
                if(strs[i].substr(0, j) != test) {
                    flag = false;
                    break;
                }
            }
            if(!flag) break;
            else prefix = test;
        }
        return prefix;
    }
};
