class Solution {
public:
    int dp[101][101][101];

    int solve(vector<int>& boxes, int l, int r, int k) {
        if (l > r) return 0;

        int& ans = dp[l][r][k];

        if (ans != -1) return ans;

        int rr = r;
        int kk = k;

        while (rr > l && boxes[rr] == boxes[rr - 1]) {
            rr--;
            kk++;
        }

        ans = solve(boxes, l, rr - 1, 0)
            + (kk + 1) * (kk + 1);

        for (int i = l; i < rr; i++) {
            if (boxes[i] == boxes[rr]) {
                ans = max(ans,
                    solve(boxes, l, i, kk + 1) +
                    solve(boxes, i + 1, rr - 1, 0)
                );
            }
        }

        return ans;
    }

    int removeBoxes(vector<int>& boxes) {
        memset(dp, -1, sizeof(dp));

        return solve(boxes, 0, (int)boxes.size() - 1, 0);
    }
};
