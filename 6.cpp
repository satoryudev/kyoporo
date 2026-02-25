#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, X;
    cin >> N >> X;
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
        //cout << A[i];
        //if (i == N - 1) cout << endl;
        //else cout << " ";
    } 

    sort(A.begin(), A.end());
    //cout << A[0] << A[1] << A[2];

    int plesure_cnt = 0;
    int left_candy = X;
    int ptr = 0;
    while (left_candy) {
        if (ptr == A.size()) {
            cout << plesure_cnt - 1 << "\n";
            return 0;
        }
        if (left_candy >= A[ptr]) {
            left_candy -= A[ptr];
            plesure_cnt++;
            ptr++;
        } else {
            cout << plesure_cnt << "\n";
            return 0;
        }
    }

    cout << plesure_cnt << "\n";
    return 0;
}
