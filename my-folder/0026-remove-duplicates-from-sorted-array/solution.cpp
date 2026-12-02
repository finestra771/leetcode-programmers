class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int num=101;
        for(int i=0;i<nums.size();i++){
            if(num!=nums[i]) num = nums[i];
            else{
                nums.erase(nums.begin()+i);
                i--;
            }
        }
        return nums.size();
    }
};
