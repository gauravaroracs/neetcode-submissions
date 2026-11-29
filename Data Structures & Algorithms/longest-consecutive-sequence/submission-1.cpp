class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> temp(nums.begin(),nums.end());
        int max_len = 0;
        for (auto x : temp) {
            if(temp.find(x-1)==temp.end()){
                int len=1;
                int a=x;
                while(temp.find(a+1)!=temp.end()){
                    len++;
                    a+=1;
                }
                max_len = max(max_len, len);
            }    
            
        }
        return max_len;
    }
};
