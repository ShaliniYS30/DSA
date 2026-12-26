//Problem:Remove_Box
//Platform:Leetcode
//Difficulty:Hard
//Language:C++
class Solution {
public:
    int dp[101][101][101] = {};

    int solve(vector<int>& boxes, int l, int r, int k) {
        if (l > r)
            return 0;

        if (dp[l][r][k] != 0)
            return dp[l][r][k];

        int original = l;
        int count = k;

        // Combine consecutive boxes of the same color
        while (l + 1 <= r && boxes[l] == boxes[l + 1]) {
            l++;
            count++;
        }

       
        int ans = (count + 1) * (count + 1)
                  + solve(boxes, l + 1, r, 0);

        
        for (int m = l + 1; m <= r; m++) {
            if (boxes[m] == boxes[l]) {
                ans = max(ans,
                    solve(boxes, l + 1, m - 1, 0) +
                    solve(boxes, m, r, count + 1));
            }
        }

        return dp[original][r][k] = ans;
    }

    int removeBoxes(vector<int>& boxes) {
        return solve(boxes, 0, boxes.size() - 1, 0);
    }
};
