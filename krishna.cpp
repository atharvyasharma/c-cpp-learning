#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAXN = 1e5 + 5;
vector<int> tree[MAXN];
int subtreeSize[MAXN];
int N;
long long maxProduct = 0;

int dfs(int node, int parent) {
    subtreeSize[node] = 1;
    for (int child : tree[node]) {
        if (child != parent) {
            int childSize = dfs(child, node);
            subtreeSize[node] += childSize;
            long long product = 1LL * childSize * (N - childSize);
            maxProduct = max(maxProduct, product);
        }
    }
    return subtreeSize[node];
}

int main() {
    cin >> N;
    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    dfs(1, -1);
    cout << maxProduct << endl;
    return 0;
}
