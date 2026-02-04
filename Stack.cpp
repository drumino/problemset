/*#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> lines;
    string line;

    // 1. Read all input lines first
    while (getline(cin, line)) {
        if (line == "") {
            break;
        }
        lines.push_back(line);
    }

    // 2. Process input
    stack<int> dirStack;
    vector<int> dirSizes;

    for (const string& cmd : lines) {
        if (cmd.substr(0, 4) == "$ cd") {
            string dirName = cmd.substr(5);
            if (dirName == "..") {
                if (!dirStack.empty()) {
                    int currentDirSize = dirStack.top(); dirStack.pop();
                    dirSizes.push_back(currentDirSize);
                    if (!dirStack.empty()) {
                        int parentSize = dirStack.top(); dirStack.pop();
                        dirStack.push(parentSize + currentDirSize);
                    }
                }
            } else {
                dirStack.push(0); // Enter new dir with initial size 0
            }
        } else if (isdigit(cmd[0])) {
            int fileSize = stoi(cmd.substr(0, cmd.find(' ')));
            if (!dirStack.empty()) {
                int topSize = dirStack.top(); dirStack.pop();
                dirStack.push(topSize + fileSize);
            }
        }
        // skip lines like "$ ls" or "dir xyz"
    }

    // 3. Close all remaining open directories
    while (!dirStack.empty()) {
        int current = dirStack.top(); dirStack.pop();
        dirSizes.push_back(current);
        if (!dirStack.empty()) {
            int parent = dirStack.top(); dirStack.pop();
            dirStack.push(parent + current);
        }
    }

    // 4. Final calculation
    int total = 0;
    for (int size : dirSizes) {
        if (size <= 100000) total += size;
    }

    cout << "Total: " << total << endl;
    return 0;
}*/
