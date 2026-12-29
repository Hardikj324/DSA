class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

        using p = pair<int, pair<int, int>>;

        vector<vector<int>> dire{
            {0, 1}, {1, 0}, {0, -1}, {-1, 0}
        };

        priority_queue<p, vector<p>, greater<p>> pq;

        int n = heights.size();
        int m = heights[0].size();

        vector<vector<int>> vec(n, vector<int>(m, INT_MAX));

        auto isSafe = [&](int x, int y) {
            return x >= 0 && x < n && y >= 0 && y < m;
        };

        pq.push({0, {0, 0}});
        vec[0][0] = 0;

        while (!pq.empty()) {

            int dist = pq.top().first;
            int x = pq.top().second.first;
            int y = pq.top().second.second;

            pq.pop();

            // Skip outdated entries
            if (dist > vec[x][y])
                continue;

            // Destination reached
            if (x == n - 1 && y == m - 1)
                return dist;

            for (auto& d : dire) {

                int _x = x + d[0];
                int _y = y + d[1];

                if (isSafe(_x, _y)) {

                    int nextD = abs(
                        heights[x][y] - heights[_x][_y]
                    );

                    int newEffort = max(dist, nextD);

                    if (newEffort < vec[_x][_y]) {

                        vec[_x][_y] = newEffort;

                        pq.push({newEffort, {_x, _y}});
                    }
                }
            }
        }

        return vec[n - 1][m - 1];
    }
};