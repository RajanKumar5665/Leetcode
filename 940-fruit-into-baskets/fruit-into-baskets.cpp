class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        
        int n = fruits.size();
        int j = 0;
        unordered_map<int, int> mpp;
        int max_len = INT_MIN;
        for(int i = 0; i < n; i++){
               mpp[fruits[i]]++;
               while(mpp.size() > 2){
                   mpp[fruits[j]]--;
                    if(mpp[fruits[j]] == 0){
                        mpp.erase(fruits[j]);
                    }
                  j++;
               }

               max_len = max(max_len, i - j + 1);
        }

       return max_len;
    }
};