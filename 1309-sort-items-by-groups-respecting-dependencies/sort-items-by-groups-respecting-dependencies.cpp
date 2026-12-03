class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree) {
        queue<int> q;
        vector<int> ans;
        for (int i = 0; i < graph.size(); i++) {
            if (indegree[i] == 0)
                q.push(i);
        }
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for (int next : graph[node]) {
                indegree[next]--;
                if (indegree[next] == 0)
                    q.push(next);
            }
        }
        if (ans.size() != graph.size())
            return {};
        return ans;
    }
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);
        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;
                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);
        if (itemOrder.empty() || groupOrder.empty())
            return {};
        vector<vector<int>> groupedItems(m);
        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }
        vector<int> ans;
        for (int g : groupOrder) {
            for (int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};