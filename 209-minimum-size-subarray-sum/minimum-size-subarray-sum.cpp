class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int min_len = INT_MAX;
         int sum = 0;
         int j = 0;
        for(int i = 0; i < n; i++){
              sum += nums[i];
              if(sum >= target){
                while(sum >= target){
                    min_len = min(min_len, i - j + 1);
                    sum -= nums[j];
                    j++;
                }
              }
             
        }

        
       
    //    for(int i = 0; i < n; i++){
    //               int sum = 0;
    //          for(int j = i; j < n; j++){
    //             sum += nums[j];
    //             if(sum >= target){
    //                  min_len = min(min_len, j - i + 1);
    //                  break;
    //             }
    //          }
    //    }

       return min_len == INT_MAX ? 0 : min_len;
         
    }
};