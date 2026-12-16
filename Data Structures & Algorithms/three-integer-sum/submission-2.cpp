class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        vector<vector<int>> returnVec ={};
        int left = 0, right = 0;
        for(int i = 0; i < nums.size()-1; i++){
            if((i > 0) && (nums[i] == nums[i-1])) continue;
            left = i+1;
            right = nums.size()-1;
            while( left < right){
                if(nums[left]+nums[right] == -nums[i]) {
                    returnVec.push_back({nums[i],nums[left],nums[right]});
                    ++left;
                    --right;
                    while(left < right && nums[left] == nums[left-1]){
                        ++left;
                    }
                    while(left < right && nums[right] == nums[right+1]){
                        --right;
                    }
                }
                else if (nums[left]+nums[right] < -nums[i]) {++left;}
                else {--right;}
            }
        }
        return returnVec;
    }
};
