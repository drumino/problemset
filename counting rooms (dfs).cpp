/*#include <bits/stdc++.h>
using namespace std;


const int N = 1e3+10;

int X[] = {1,-1,0,0};
int Y[] = {0,0,1,-1};
long long n, m;
bool test(int ii, int jj) {
    if (ii < 0 || ii == n ) {
        return false;
    }
    if ( jj < 0 || jj == m ) {
        return false;
    }
    return true;
}

string s[N];
bool vis[N][N];

void dfs(int i, int j) {

    if (!test(i,j)
        || s[i][j] == '#'
        || vis[i][j]) {
        return;
        }

    vis[i][j] = true;
    for (int k = 0; k < 4; k++) {
        int ii = i + X[k];
        int jj = j + Y[k];
        dfs(ii,jj);
    }
}

int main() {
    cin >> n;
    cin >> m;
    for (int i = 0 ;i <n;i++) {
        cin >> s[i];
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (vis[i][j]) {
                continue;
            }
            if (s[i][j] == '.') {
                ans++;
                dfs(i,j);
            }
        }
    }
    cout << ans << endl;
}*/