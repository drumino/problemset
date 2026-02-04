/*#include <bits/stdc++.h>
using namespace std;
 
const int N = 1e3+10;
int n;
 
int main(){
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        string res = "1";
        cin >> n ;
        int a[n];
        for(int x = 0; x < n; x++) {
            cin >> a[x];
        }
        vector<int> prefix(n), suffix(n);
 
        prefix[0] = a[0];
        for (int i = 1; i < n; i++)
            prefix[i] = min(prefix[i-1], a[i]); // 1 1 1 1 1 1
 
        suffix[n-1] = a[n-1];
        for (int i = n-2; i >= 0; i--)
            suffix[i] = max(suffix[i+1], a[i]); // 7 7 7 7 7 2
 
        for (int i = 1; i < n-1; i++) {
            bool leftOk = (prefix[i-1] > a[i]);
            bool rightOk = (a[i] > suffix[i+1]);
            if (leftOk || rightOk) {
                res += "1";
            }
            else {
                res += "0";
            }
        }
        res += "1";
        cout << res << endl;
    }
}*/