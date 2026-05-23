#include <iostream>
#include <vector>
#include <queue>
#include <stack>

class Graph {
public:
    Graph(size_t n): adj(n) {}
    void addEdge(int u, int v) { adj[u].push_back(v); adj[v].push_back(u); }
    void bfs(int s) const {
        std::vector<int> dist(adj.size(), -1);
        std::queue<int> q; q.push(s); dist[s]=0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            std::cout << u << " (d=" << dist[u] << ")\n";
            for (int v : adj[u]) if (dist[v]==-1) { dist[v]=dist[u]+1; q.push(v); }
        }
    }
    void dfs(int s) const {
        std::vector<bool> vis(adj.size()); std::stack<int> st; st.push(s);
        while (!st.empty()) {
            int u = st.top(); st.pop();
            if (vis[u]) continue; vis[u]=true;
            std::cout << u << '\n';
            for (int v : adj[u]) if (!vis[v]) st.push(v);
        }
    }
private:
    std::vector<std::vector<int>> adj;
};

int main() {
    Graph g(6);
    g.addEdge(0,1); g.addEdge(0,2); g.addEdge(1,3); g.addEdge(2,4); g.addEdge(3,5);
    std::cout << "BFS from 0:\n"; g.bfs(0);
    std::cout << "DFS from 0:\n"; g.dfs(0);
    return 0;
}
