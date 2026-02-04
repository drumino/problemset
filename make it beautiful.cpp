/*#include <bits/stdc++.h>
using namespace std;

const int N = 1e3+10;
long long k;
int n;

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        cin >> n >> k;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        int ans = 0;

        for (int i = 0; i < 63; i++) {
            for (int j = 0; j < n; j++) {
                int bit = (a[j] >> i) & 1;
                if (bit) {
                    ans++;
                    continue;
                }

                if (k >= (1LL << i)) {
                    ans++;
                    k -= (1LL << i);
                }
            }
        }

        cout << ans << endl;
    }
}*/
