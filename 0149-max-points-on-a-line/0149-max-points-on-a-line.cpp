class Solution {
public:
    bool func(int x, int y, vector<vector<int>>& points, 
              long long dy, long long dx, int i, int j) {

        long long dy2 = y - points[i][1];
        long long dx2 = x - points[i][0];

        return dy2 * dx == dy * dx2;
    }

    int maxPoints(vector<vector<int>>& points) {

        int n = points.size();
        if (n == 1)
            return 1;
        if (n == 2)
            return 2;
        int ans = 2;
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                int temp = 2;
                if (points[j][0] - points[i][0] == 0) {
                    int a = points[i][0];
                    for (int w = 0; w < n; w++) {
                        if (w != i && w != j) {
                            if (points[w][0] == a) {
                            temp++;
                                ans = max(ans, temp);
                            }
                        }
                    }

                } else {
                    long long dy = points[j][1] - points[i][1];
                    long long dx = points[j][0] - points[i][0];
                    for (int k = 0; k < n; k++) {
                        if (k != i && k != j) {
                            if (func(points[k][0], points[k][1],points, dy, dx, i, j)) {                   temp++;
                                ans = max(ans, temp);
                            }
                        }
                    }
                }
            }
        }

        return ans;
    }
};