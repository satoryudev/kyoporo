#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W, h, w;
    cin >> H >> W >> h >> w;

    vector<vector<int>> A(H, vector<int>(W));
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) cin >> A[i][j];
    }

    vector<int> row_sum(H, vector<int>(W - w + 1));
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
           long long sum_val = 0;
           for (int k = 0; k < w; k++) {
               sum_val += A[i][j + k];
           }
           row_sum[i][j] = sum_val;
        }
    }

    long long ans = -9999999999;
    for (int j = 0; j <= W - w; j++) {
        for (int i = 0; i <= H - h; i++) {
            long long current_total = 0;
            for (int k = 0; k < h; k++) {
                current_total += row_sum[i + k][j];
            }
            ans = max(ans, current_total);
        }
    }

    cout << ans << endl;
    return 0;
}
