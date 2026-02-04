/*#include <bits/stdc++.h>
using namespace std;

const int N = 1e3+10;
vector<int>g[N];
int vis[N];

void dfs(int u, int val) {
    if (vis[u]) {
        return;
    }
    vis[u] = val;
    for (int v : g[u]) {
        dfs(v,val);
    }
}

int main() {
    int n; cin >> n;
    int m; cin >> m;
    for (int i = 0 ;i < m; i++ ) {
        int u,v; cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    vector<int> ans;
    for (int i = 1 ;i <= n; i++) {
        if (!vis[i]) {
            dfs(i,i);
            ans.push_back(i);
        }
    }
    cout << size(ans)-1 << endl;
    for (int i = 1 ;i < ans.size() ;i++) {
        cout << ans[0] << " " << ans[i] << endl;
    }
}*/