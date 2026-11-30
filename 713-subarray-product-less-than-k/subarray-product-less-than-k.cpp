class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {

        vector<vector<int>> result;
        int count  = 0;
        for (int i = 0; i < nums.size(); i++) {
            vector<int> temp;
            long long num = 1;
            for (int j = i; j < nums.size(); j++) {
                  num = num * nums[j];

                  if(num >= k){
                     break;
                  }

                  count++;
            }
        }

        return count;
    }
};