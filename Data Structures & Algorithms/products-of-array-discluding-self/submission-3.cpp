class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long prod = 0;
        int flag = 0;
        int temp = 0;
        for (auto x : nums) {
            temp++;
            if (x == 0) {
                flag++;
                temp--;
                continue;
            }
            if (temp == 1) {
                prod += x;
            } else {
                prod *= x;
            }
        }

        vector<int> res;

        for (auto x : nums) {
            if (flag >= 1) {
                if (flag == 1) {
                    if (x == 0) {
                        res.push_back(prod);
                    } else {
                        res.push_back(0);
                    }
                } else {
                    res.push_back(0);
                }

            }

            else {
                res.push_back(prod / x);
            }
        }

        return res;
    }
};
