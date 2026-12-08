class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int min_avg = 100000;
        int min_avg_idx = 0; 

        long long total_sum = 0;
        for(int i=0;i<nums.size();i++){
            total_sum += nums[i];
        }

        long left_sum=0;
        for(int i=0;i<nums.size();i++){
            left_sum+=nums[i];
            long long right_sum = total_sum - left_sum;

            long long left_avg = 0;
            long long right_avg = 0;
            left_avg = left_sum/(i+1);
            
            if(i!=nums.size()-1) right_avg = right_sum/(nums.size()-i-1);
            else right_avg = 0;
            
            if(abs(left_avg-right_avg)<min_avg){
                min_avg = int(abs(left_avg-right_avg));
                min_avg_idx = i;
            }
        }
        return min_avg_idx;
    }
};
