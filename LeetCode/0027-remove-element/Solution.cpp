class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count = nums.size();
        // for(int i = 0; i < nums.size(); i++) {
        //     if(nums[i] == val){
        //         nums.erase(nums.begin() + i);
        //         count--;
        //     }else{
        //         i++;
        //     }
        // }
        int i = 0;
        while(i < nums.size()) {
            if(nums[i] == val) {
                nums.erase(nums.begin() + i);
                count--;
            }else{
                i++;
            }
        }
        return count;
    }
};