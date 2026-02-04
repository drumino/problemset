#include <bits/stdc++.h>
    using namespace std;

int main() {
    string code;
    cin >> code;
    bool open = false;
    bool closed = false;
    int dif = 0;
    char ans = 0;
    string lst = "";
    stack<string> s;
    string q = "";
    for (int i = 0; i < code.length(); i++) {
        if (code[i] == '<') {
            open = true;
            continue;
        }
        if (code[i] == '/' && open) {
            closed = true;
            continue;
        }
        if (code[i] == '>') {
            if (closed) {
                if (s.empty()) {
                    dif = 2;
                    break;
                }
                lst = s.top();
                if (lst == q) {
                    s.pop();
                }
                else {
                    if (lst.size() != q.size()) {
                        dif = 2;
                    }
                    else {
                        for (int j = 0; j < lst.size(); j++) {
                            if (lst[j] != q[j] ) {
                                dif++;
                                ans = lst[j];
                            }
                        }
                    }
                    if (dif > 1) {
                        break;
                    }
                    s.pop();
                }
            }
            else {
                s.push(q);
            }
            open = false;
            closed = false;
            lst = "";
            q = "";
        }
        if (open) {
            q.push_back(code[i]);
        }
    }
    if (!s.empty() || open || !q.empty() || dif > 1) {
        cout << "False";
    }
    else {
        if (dif == 1) {
            cout << ans;
        }
        else {
            cout << "True";
        }
    }

}