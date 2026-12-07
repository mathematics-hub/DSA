class Solution {
  public:
    int findParent(int u, vector<int> &parent) {
      if (u == parent[u])
        return u;
      parent[u] = findParent(parent[u], parent);
      return parent[u];
    }
    void unionBySize(int pu, int pv, vector<int> &parent,
                     vector<int> &groupSize) {
      parent[pv] = pu;
      groupSize[pu] = groupSize[pu] + groupSize[pv];
    }
    int kruskalsMST(int V, vector<vector<int>> &edges) {
      // code here
      vector<int> parent;
      for (int i = 0; i < V; i++) {
        parent.push_back(i);
      }
      vector<int> groupSize(V, 1);
      int count = 0;
      priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> q;
      for (int i = 0; i < edges.size(); i++) {
        q.push({edges[i][2], edges[i][0], edges[i][1]});
      }
      while (!q.empty()) {
        int wgt = q.top()[0];
        int u = q.top()[1];
        int v = q.top()[2];
        q.pop();

        int pu = findParent(u, parent);
        int pv = findParent(v, parent);
        if (pu != pv) {
          count += wgt;
          unionBySize(pu, pv, parent, groupSize);
        }
      }
      return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna