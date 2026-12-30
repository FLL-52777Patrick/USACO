#include <bits/stdc++.h>
using namespace std;

vector<bool> vis;
vector<bool> closed;
int visited_count = 0;
vector<vector<int>> adj;

void dfs(int node) {
    if (vis[node] || closed[node]) return;
    vis[node] = true;
    visited_count++;
    for (auto i : adj[node]) {
        if (!vis[i] && !closed[i]) {
            dfs(i);
        }
    }
}

int main() {
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    adj.assign(n + 1, vector<int>());
    closed.assign(n + 1, false);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> closing_order(n);
    for (int i = 0; i < n; i++) {
        cin >> closing_order[i];
    }

    for (int step = 0; step < n; step++) {
        int start_node = -1;
        for (int i = 1; i <= n; i++) {
            if (!closed[i]) {
                start_node = i;
                break;
            }
        }

        vis.assign(n + 1, false);
        visited_count = 0;

        dfs(start_node);

        if (visited_count == n - step) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }

        closed[closing_order[step]] = true;
    }

    return 0;
}
