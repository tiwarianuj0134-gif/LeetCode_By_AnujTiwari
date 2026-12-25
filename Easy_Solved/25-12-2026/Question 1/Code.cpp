class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";

        string ans;
        string hex = "0123456789abcdef";

        unsigned int n = static_cast<unsigned int>(num);

        while (n) {
            ans += hex[n & 15];
            n >>= 4;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
