/*#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    int n;
    for(int i = 0; i < t; i++){
        cin >> n;
        vector<int> arr(1005, 0);
        int a[n];
        for(int j = 0; j < n; j++) {
            cin >> a[j];
            arr[a[j]]++;
        }
        for (int j = 0; j < 1000; j++) {
            if (arr[j] >= 3) {
                arr[j+1] += arr[j] - 2;
                arr[j] = 2;
            }
        }
        bool possible = true;
        for (int j = 1; j < 1000; j++) {
            if (arr[j] % 2 != 0) {
                possible = false;
                break;
            }
        }

        cout << (possible ? "Yes" : "No") << "\n";

    }
}*/