class Solution {
public:
    bool search(vector<int>& nums, int target) {
        long int s = 0;
        long int e = nums.size()-1;
        long int n = nums.size();
        long int mid = s+(e-s)/2;
        if(n==1){
            if(nums[0]==target) return true;
            else return false;
        }
        while(s<=e){
            if(nums[mid]==target) return true;
            if(nums[s]==target) return true;
            if(nums[e]==target) return true;
            if(nums[s]==nums[mid]&&nums[mid]==nums[e]){
                s++;
                e--;
            }
            else{
            if(nums[s]<=nums[mid]){
                if(nums[s]<=target&&target<=nums[mid]){
                    e = mid-1;
                }
                else{
                   s = mid+1;
                }
            }
            else{
                if(nums[mid]<=target&&target<=nums[e]){
                    s = mid+1;
                }
                else{
                    e = mid-1;
                }

            }}
            mid = s+(e-s)/2;
        }
        return false;
    }
};
