// #include <iostream>
// #include <vector>
//
// using namespace std;
// int main() {
//   int room_num, quest_num;
//   vector<pair<int, int>> reserve;
//   cin >> room_num >> quest_num;
//
//   int start, end;
//   for (int i = 0; i < room_num; ++i) {
//     cin >> start >> end;
//     reserve.push_back({start, end});
//   }
//
//   int empty_count;
//   for (int i = 0; i < quest_num; ++i) {
//     empty_count = 0;
//     cin >> start >> end;
//     for (auto &v : reserve) {
//       if(end <= v.first || start >= v.second)
//       {
//           empty_count++;
//       }
//     }
//       cout << empty_count <<endl;
//   }
// }
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

    //C言語での書き方と同期をとらない
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int room_num, quest_num;
    cin >> room_num >> quest_num;

    vector<int> starts(room_num);
    vector<int> ends(room_num);

    for (int i = 0; i < room_num; ++i) {
        cin >> starts[i] >> ends[i];
    }

    sort(starts.begin(), starts.end());
    sort(ends.begin(), ends.end());

    int start, end;

    for (int i = 0; i < quest_num; ++i) {
        cin >> start >> end;

        //二分探索で高速に検索
        int before = upper_bound(ends.begin(), ends.end(), start)
                     - ends.begin();

        int after = starts.end()
                    - lower_bound(starts.begin(), starts.end(), end);

        //endlよりも\nのほうが余分な処理がなく高速
        cout << before + after << '\n';
    }
}
