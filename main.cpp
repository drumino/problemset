/*#include <bits/stdc++.h>
using namespace std;

int t, n;
int freq[1005];

int main() {
    cin >> t;
    while (t--) {
        cin >> n;
        vector<int> a(n);
        memset(freq, 0, sizeof(freq));

        int maxVal = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            freq[a[i]]++;
            maxVal = max(maxVal, a[i]);
        }

        bool test1 = true;
        bool test2 = true;

        for (int i = 1; i <= maxVal + 2; i++) {
            if (freq[i] % 2 != 0) {
                test1 = false;
                break;
            }
        }

        for (int i = 1; i <= maxVal; i++) {
            int extra = freq[i]/ 2;
            freq[i] %= 2;

            freq[i + 1] += extra;
        }

        for (int i = 1; i <= maxVal + 2; i++) {
            if (freq[i] % 2 != 0) {
                test2 = false;
                break;
            }
        }

        if (test1 && !test2 || test2 || test1 && test2) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
}*/
