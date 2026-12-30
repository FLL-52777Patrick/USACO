#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<int>> adj(n + 1);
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

    vector<bool> closed(n + 1, false);

    for (int step = 0; step < n; step++) {
        int start_node = -1;
        for (int i = 1; i <= n; i++) {
            if (!closed[i]) {
                start_node = i;
                break;
            }
        }

        vector<bool> vis(n + 1, false);
        queue<int> q;
        q.push(start_node);
        vis[start_node] = true;
        int visited_count = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            visited_count++;

            for (int neighbor : adj[curr]) {
                if (!closed[neighbor] && !vis[neighbor]) {
                    vis[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        if (visited_count == n - step) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }

        closed[closing_order[step]] = true;
    }

    return 0;
}
