class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int counter1=0;
        int counter2=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]>=nums[i+1]){
                counter1++;
            }
            if(nums[i]<=nums[i+1]){
                counter2++;
            }
        }
        if(counter1==nums.size()-1 || counter2==nums.size()-1){
            return 1;
        }
        return 0;
    }
};