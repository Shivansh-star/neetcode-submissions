class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long, int>> pq;

        for (int i = 0; i < static_cast<int>(points.size()); i++) {
            long long x = points[i][0];
            long long y = points[i][1];
            long long distSq = x * x + y * y;

            pq.push({distSq, i});
            if (static_cast<int>(pq.size()) > k) {
                pq.pop();
            }
        }

        vector<vector<int>> ans;
        ans.reserve(k);
        while (!pq.empty()) {
            auto [distSq, idx] = pq.top();
            pq.pop();
            ans.push_back(points[idx]);
        }
        return ans;
    }
};