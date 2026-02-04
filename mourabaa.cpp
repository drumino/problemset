/*#include <bits/stdc++.h>
using namespace std;

int main() {
    int h, w;
    cin >> h >> w;
    int x, y;
    cin >> x>> y;
    vector<int> a ,b;
    for (int i = 0; i < x; i++) {
        int p ; cin >> p;
        a.push_back(p);
    }
    for (int i = 0; i < y; i++) {
        int p ; cin >> p;
        b.push_back(p);
    }
    vector<int> occ(max(h,w)+1);
    a.push_back(0);
    a.push_back(h);
    b.push_back(w);
    b.push_back(0);
    for (int i = 0 ;i < (int)a.size(); i++) {
        for (int j = i+1; j < (int)a.size(); j++) {
            occ[abs(a[j]-a[i])]++;
        }
    }
    int ans = 0;
    for (int i = 0 ;i < (int)b.size(); i++) {
        for (int j = i+1; j < (int)b.size(); j++) {
            ans += occ[abs(b[j]-b[i])];
        }
    }
    cout << ans << endl;
}*/