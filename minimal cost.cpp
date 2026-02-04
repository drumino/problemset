/*#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        long long res = 0;
        int n;
        cin>>n;
        long long u, v;
        cin>> u>> v;
        long long a[n];
        for (int i = 0; i < n; i++) {
            cin>>a[i];
        }
        bool dif2 = false;
        bool dif1 = false;

        for (int i = 0; i < n - 1; i++) {
            long long dif = abs(a[i] - a[i+1]);
            if (dif >= 2) {
                dif2 = true;
                break;
            } else if (dif == 1) {
                dif1 = true;
            }
        }

        if (dif2) cout << 0 << endl;
        else if (dif1) cout << min(u, v) << endl;
        else cout << v + min(u, v) << endl;
    }
}*/