#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> g;
vector<int> sz;
int n;
long long ans = 0;

int dfs(int u, int p) {
    sz[u] = 1;
    for (int v : g[u])
        if (v != p)
            sz[u] += dfs(v, u);
    if (u != 0) 
        ans = max(ans, 1LL * sz[u] * (n - sz[u]));
    return sz[u];
}

int main() {
    cin >> n;
    g.resize(n);
    sz.resize(n);
    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        --u, --v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(0, -1);
    cout << ans << '\n';
    return 0;
}