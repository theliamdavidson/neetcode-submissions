class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> numtable;
        for(const auto& element: nums){
            numtable[element]++;
        }


        std::vector<std::vector<int>> frequency(nums.size() + 1);
        for(const auto& [val, cnt]: numtable){
            frequency[cnt].push_back(val);
        }
        std::vector<int> res;
        for(int i = nums.size(); i >= 1; --i){
            for(int val : frequency[i]){
                res.push_back(val);
                if (res.size() == k) return res;
            }
        }
    }
};
