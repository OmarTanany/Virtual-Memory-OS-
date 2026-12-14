#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <climits>
using namespace std;

void runSim(int mode, int cap, const vector<int>& pages) { 
    vector<int> f;
    int faults = 0, hits = 0, ptr = 0;
    string names[3] = { "FIFO", "LRU", "Optimal" };
    cout << "\n=== " << names[mode] << " ===\n";

    for (int i = 0; i < (int)pages.size(); i++) {
        int p = pages[i];
        auto it = find(f.begin(), f.end(), p);
        bool hit = (it != f.end());

        if (hit) {
            hits++;
            if (mode == 1) { f.erase(it); f.push_back(p); }
        }
        else {
            faults++;
            if ((int)f.size() < cap) {
                f.push_back(p);
            }
            else if (mode == 0) {
                f[ptr] = p; ptr = (ptr + 1) % cap;
            }
            else if (mode == 1) {
                f.erase(f.begin()); f.push_back(p);
            }
            else {
                int far = -1, idx = 0;
                for (int j = 0; j < (int)f.size(); j++) {
                    int next = INT_MAX;
                    for (int k = i + 1; k < (int)pages.size(); k++)
                        if (pages[k] == f[j]) { next = k; break; }
                    if (next > far) { far = next; idx = j; }
                }
                f[idx] = p;
            }
        }
        cout << "Req " << p << (hit ? " (Hit) " : " (Fault)") << " -> [ ";
        for (int j = 0; j < cap; j++) cout << (j < (int)f.size() ? to_string(f[j]) : "-") << " ";
        cout << "]\n";
    }
    cout << "Faults: " << faults << " | Hits: " << hits << "\n";
}

int main() {
    int cap, n;
    cout << "Frames & requests count: ";
    if (!(cin >> cap >> n)) return 0;
    vector<int> pages(n);
    cout << "Reference string: ";
    for (int& x : pages) cin >> x;
    for (int m = 0; m < 3; m++) runSim(m, cap, pages);
    return 0;
}
