#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<pair<int, int>> p(N);
    for (int i = 0; i < N; i++) {
        cin >> p[i].second >> p[i].first;
    }

    sort(p.begin(), p.end());

    int cnt = 0;
    int last_end_time = 0;

    for (int i = 0; i < N; i++) {
        int end_time = p[i].first;
        int start_time = p[i].second;

        if (start_time >= last_end_time) {
            cnt++;
            last_end_time = end_time;
        }
    }

    cout << cnt << endl;
    return 0;
}
