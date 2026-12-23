#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> a(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    vector<vector<int>> dist(n, vector<int>(n, -1));
    queue<pair<int, int>> q;

    int di[] = {-1, 1, 0, 0};
    int dj[] = {0, 0, -1, 1};

    dist[0][0] = 1;
    q.push({0, 0});

    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        for (int k = 0; k < 4; k++) {
            int ni = i + di[k];
            int nj = j + dj[k];

            // 範囲外のマス
            if (ni < 0 || ni >= n || nj < 0 || nj >= n)
                continue;

            // 探索済みのマス
            if (dist[ni][nj] != -1)
                continue;

            // 次のマスのかたさを判定
            if ((i + j) % 2 == 0) {
                if (a[ni][nj] >= a[i][j])
                    continue;
            } else {
                if (a[ni][nj] <= a[i][j])
                    continue;
            }

            dist[ni][nj] = dist[i][j] + 1;
            q.push({ni, nj});
        }
    }

    cout << dist[n - 1][n - 1] << '\n';
}
