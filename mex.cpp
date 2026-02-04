/*#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        int mex = 0;
        int a[n];
        for(int i=0;i<n;i++) {
            cin>>a[i];

        }
        sort(a,a+n);
        for (int i=0;i<=n;i++) {
            if (find(a,a+n,i)==a+n) {
                mex = i;
                break;
            }
            else {
                mex = n;
            }
        }
        int other = 0;
        int use[n];
        for (int i=0;i<=n;i++) {
            if (a[i]>=mex) {
                other++;
            }
            else {
                use[a[i]]++;
            }
        }
        int res[n+1];
        for(int i=0;i<n;i++) {
            res[i] = 1;
            for (int j=0;j<mex;j++) {
                if (i >=use[j] && use[j]!= 0 && other - i - use[j] >= 0) {
                    res[i]++;
                }
                else if (i >=use[j] && use[j]!= 0 && other - i - use[j] < 0){

                }
            }
        }
        cout<<res<<endl;
    }
}*/