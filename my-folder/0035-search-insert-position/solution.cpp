class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int high = nums.size()-1;
        int low = 0;
        if(target>nums[high]) return high+1;
        if(target<nums[0]) return 0;
        while(1){
            std::cout << high << low << (high+low)/2 <<std::endl;
            if(nums[(high+low)/2] == target){
                break;
            }
            else if((high+low)/2==high || (high+low)/2==low ){
                if(nums[(high+low)/2]<target) return (high+low)/2+1;
                else return (high+low)/2-1;
            }
            else if(nums[(high+low)/2] > target){
                high=(high+low)/2;
            }
            else{
                low=(high+low)/2;
            }
        }
        return (high+low)/2;
    }
};
