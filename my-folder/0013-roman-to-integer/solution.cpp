class Solution {
public:
    int romanToInt(string s) {
        std::unordered_map<char, int> romanMap = {
            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}
        };
        int result =0;
        int prevValue = 0;
        for(int i = s.length() - 1; i >= 0; i--){
            int currentVal = romanMap[s[i]];
            std::cout << currentVal << std::endl;
            if( currentVal < prevValue){
                result -= currentVal;
            }
            else result+=currentVal;
            std::cout << result << std::endl;
            prevValue = currentVal;
        }
        return result;
    }
};
