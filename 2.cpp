#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    map<string, int> m;
    int max_cnt = 0;

    for (int i = 0; i < N; i++) {
        string S;
        cin >> S;
        m[S]++;
        
        if (m[S] > max_cnt) {
            max_cnt = m[S];
        }
    }

    for (auto const& [name, count] : m) {
        if (count == max_cnt) {
            cout << name << "\n";
        }
    }

    return 0;
}
