#include <cmath> 
class Solution {
public:
    bool isPalindrome(int x) {
        // if (x < 0)
        //     return false;
        // else if (x==0) return true;
        // else if (x < 10)
        //     return true;
        // else {
            std::string num = to_string(x);
            // if(num.length()%2 == 0){
                while(num.length() > 0){
                    if(num.length() == 1) return true;
                    if(num[0]== num[num.length()-1]){
                        num = num.erase(0, 1);
                        num.pop_back();
                    }
                    else return false;
                }
            // }
        return true;
        }
};
