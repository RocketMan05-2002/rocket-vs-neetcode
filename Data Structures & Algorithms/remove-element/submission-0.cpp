class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        // [0,1,2,2,3,0,4,2]
        // i would keep moving forward
        // count would stop at 2
        int count = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=val){
                swap(nums[i],nums[count]);
                count++;
            }
        }
        return count;
    }
};