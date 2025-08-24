#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

void countComponents(int N, vector<vector<int>>& adj, vector<bool>& removed, vector<int>& res) {
    vector<bool> visited(N + 1, false);
    int components = 0;
    for (int i = 1; i <= N; ++i) {
        if (!removed[i] && !visited[i]) {
            components++;
            queue<int> q;
            q.push(i);
            visited[i] = true;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                for (int v : adj[u]) {
                    if (!removed[v] && !visited[v]) {
                        visited[v] = true;
                        q.push(v);
                    }
                }
            }
        }
    }
    res.push_back(components);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<vector<int>> adj(N + 1);
    for (int i = 0; i < M; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<bool> removed(N + 1, false);
    vector<int> res;

    for (int i = 1; i <= N; ++i) {
        removed[i] = true;
        countComponents(N, adj, removed, res);
    }

    for (int num : res) {
        cout << num << '\n';
    }

    return 0;
}