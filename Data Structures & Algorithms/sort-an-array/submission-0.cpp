class Solution {
public:
    void merger(vector<int> &a, int low, int mid, int high){
        int left = low, right = mid+1;
        vector<int>temp;
        while(left<=mid && right<=high){
            if(a[left]<a[right]){
                temp.push_back(a[left]);
                left++;
            }else if(a[left]>a[right]){
                temp.push_back(a[right]);
                right++;
            }else{
                temp.push_back(a[left]);
                temp.push_back(a[right]);
                left++;
                right++;
            }
        }
        while(left<=mid){
            temp.push_back(a[left]);
            left++;
        }
        while(right<=high){
            temp.push_back(a[right]);
            right++;
        }
        for(int i=low;i<=high;i++){
            a[i]=temp[i-low];
        }
    }
    void mS(vector<int> & nums,int low, int high){
        if(low==high) return;
        int mid = (low+high)/2;
        mS(nums,low,mid);
        mS(nums,mid+1,high);
        merger(nums,low,mid,high);
    }
    vector<int> sortArray(vector<int>& nums) {
        // O(n*log(n))
        // merge sort
        int low = 0, high = nums.size()-1;
        mS(nums,low,high);
        return nums;
    }
};