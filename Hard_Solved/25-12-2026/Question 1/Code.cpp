class Solution {
public:
    int findMinMoves(vector<int>& machines) {
        int n = machines.size();
        int total = accumulate(machines.begin(), machines.end(), 0);

        if (total % n != 0)
            return -1;

        int target = total / n;
        int moves = 0, balance = 0;

        for (int x : machines) {
            int diff = x - target;
            balance += diff;

            moves = max(moves, max(abs(balance), diff));
        }

        return moves;
    }
};