class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int len = numbers.size();
        int left = 0;
        int right = len - 1;

        for(auto i = 0; i < len-1; i++){
            int sum = numbers[left] + numbers[right];
            if (sum == target) return {left+1, right+1};
            else if(sum < target) ++left;
            else --right;
        }
        return {10,100};
    }
};
