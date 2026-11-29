class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int s = 0;
        int e = nums.size()-1;
        int mid = s+(e-s)/2;
        int ans = 0;
        while(s<e){
            if(nums[mid]==target) return mid;
            if(nums[mid]<target) { 
                s = mid+1;
                ans = s;
            }
            else{
                e = mid;
            }
            mid = s+(e-s)/2;
        }
        if(target>nums[nums.size()-1]) return nums.size();
        return ans;

    }
};
