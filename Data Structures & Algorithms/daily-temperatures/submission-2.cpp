class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int len = temperatures.size();
        vector<int> res(len, 0);
        for(int i = len-2; i >= 0; --i){
            int j = i + 1;
            while( j < len && temperatures[j] <= temperatures[i]){
                if(res[j] == 0) {
                    j = len;
                    break;
                }
                j += res[j];
            }
            if (j < len){
                res[i] = j-i;
            }
        }
        return res;
        
    }
};
