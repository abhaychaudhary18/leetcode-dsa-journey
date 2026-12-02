class Solution {
public:
    void dfs(int node, vector<vector<int>>& graph, vector<int>& vis, vector<int>& indices) {
        vis[node] = 1;
        indices.push_back(node);

        for (int next : graph[node]) {
            if (!vis[next]) {
                dfs(next, graph, vis, indices);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> graph(n);
        for (auto &p : pairs) {
            graph[p[0]].push_back(p[1]);
            graph[p[1]].push_back(p[0]);
        }
        vector<int> vis(n, 0);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> indices;
                dfs(i, graph, vis, indices);
                vector<char> chars;
                for (int idx : indices) {
                    chars.push_back(s[idx]);
                }
                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());
                for (int j = 0; j < indices.size(); j++) {
                    s[indices[j]] = chars[j];
                }
            }
        }

        return s;
    }
};