class Solution {
public:
    int search(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int left = 0, right = nums.size();
        while(left < right) {
            int m = left + ((right-left) / 2);
            if (nums[m] > target) {
                right = m;
            } else {
                left = m + 1;
            } 
        }
    
        return (left > 0 && nums[left -1] == target) ? left -1 : -1;
    }
};
