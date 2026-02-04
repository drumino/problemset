/*#include <bits/stdc++.h>
using namespace std;

#define all(v) v.begin(), v.end()
void no(){
    cout << "NO" << endl;
}
void yes(){
    cout << "YES" << endl;
}

long long n, m;
const int N = 1e3+10;
int X[] = {1,-1,0,0}; // down, up, right, left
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

string s[N];
int vis[N][N];

void solve(int tc = 0) {
    cin >> n;
    cin >> m;
    int xs, ys;
    for (int i = 0 ;i <n;i++) {
        cin >> s[i];
        for (int j = 0 ; j < m ; j++) {
            if (s[i][j] == 'A') {
                xs = i;
                ys = j;
            }
        }
    }
    queue<pair<int,int>>q;
    q.push(make_pair(xs, ys));
    pair<int,int> dst = make_pair(-1,-1);
    vis[xs][ys] = true;
    while ( !q.empty() ) {
        auto [i,j] = q.front();
        if ( s[i][j] == 'B' ) {
            dst = make_pair(i, j);
            break;
        }
        q.pop();
        if ( s[i][j] == '#' ) {
            continue;
        }
        for (int k = 0; k < 4; k++) {
            int ii = i + X[k];
            int jj = j + Y[k];
            if ( test(ii, jj) && !vis[ii][jj] ) {
                vis[ii][jj] = k+1;
                q.push(make_pair(ii, jj));
            }
        }
    }
    if ( dst.second == -1 ) {
        return no();
    }
    yes();
    vector<char> ans;
    // down, up, right, left
    map < int , char > get;
    get[1] = 'D';
    get[2] = 'U';
    get[3] = 'R';
    get[4] = 'L';
    while ( dst != make_pair(xs,ys) ) {
        int ret = vis[dst.first][dst.second];
        ans.push_back(get[ret]);
        ret--;
        dst = make_pair(dst.first-X[ret], dst.second-Y[ret]);
    }
    reverse(all(ans));
    cout << ans.size() << endl;
    for (char c : ans) {
        cout << c;
    }
    cout << endl;
}*/