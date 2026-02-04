/*#include <bits/stdc++.h>
using namespace std;

const int N = 1e3+10;
int n, m;
int X[] = {1,-1,0,0};
int Y[] = {0,0,1,-1};

bool test(int ii, int jj) {
    if (ii < 0 || ii == n ) {
        return false;
    }
    if ( jj < 0 || jj == m ) {
        return false;
    }
    return true;
}

int s[N][N];
bool vis[N][N];
int ans;

void dfs(int i, int j) {

    if (!test(i,j)
        || s[i][j] == 0
        || vis[i][j]) {
        return;
        }

    vis[i][j] = true;
    ans += s[i][j];
    for (int k = 0; k < 4; k++) {
        int ii = i + X[k];
        int jj = j + Y[k];
        dfs(ii,jj);
    }
}

int main(){
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){

        cin >> n >> m;
        for(int j = 0; j < n; j++){
            for(int k = 0; k < m; k++){
                cin >> s[j][k];
                vis[j][k] = false;
            }
        }

        int res = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (vis[i][j]) {
                    continue;
                }
                if (s[i][j] != 0) {
                    ans = 0;
                    dfs(i,j);
                    res = max(res, ans);
                }
            }
        }
        cout << res << endl;
    }
}*/
