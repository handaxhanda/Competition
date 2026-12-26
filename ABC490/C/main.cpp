#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
int main() {
  int w;
  string a, b;

  cin >> w >> a >> b;

  // 要素数、初期値の順
  vector<vector<int>> x(w + 1, vector<int>(3, -1));
  x[0][0] = 0;

  for (int i = 0; i < w; ++i) {
    x[i + 1][0] = max({x[i][0], x[i][1], x[i][2]});

    if (a[i] == '.') {
      x[i + 1][1] = max(x[i][0], x[i][2]) + 1;
    }

    if (b[i] == '.') {
      x[i + 1][2] = max(x[i][0], x[i][1]) + 1;
    }
  }

  cout << max({x[w][0], x[w][1], x[w][2]}) << "\n";
}
