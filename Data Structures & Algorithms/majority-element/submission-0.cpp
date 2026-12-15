class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // The majority element is the element that appears more than ⌊n / 2⌋ times in the array. assume in this problem it always exists. 
        // freq array is a bad idea since nums[i] could be in trillions LMAO
        // map?. might help
        
        map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            // if(mp.find(nums[i])!=mp.end()){
            //     mp[nums[i]]++;
            // }else mp[nums[i]]=1;
            mp[nums[i]]++;
        }

        int ans = -1;
        for(auto it:mp){
            if(it.second>=((nums.size()/2)+1)) {
                ans = it.first;
                break;
            }
        }

        return ans;
    }
};