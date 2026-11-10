#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
using namespace std;
int main()
{
    int input, score;
    cin >> input;
    vector<int> arr;
    for (int i = 0; i < input; ++i)
    {
        cin >> score;
        arr.push_back(score);
    }

    vector<int>::iterator itMax = std::max_element(arr.begin(), arr.end());
    vector<int>::iterator itSecond = arr.end();

    for(vector<int>::iterator it = arr.begin();it != arr.end();++it)
    {
        //最大値を除外
        if(it == itMax)continue;

        //二番目に大きい値のイテレーターを取得
        if(itSecond == arr.end() || *it > *itSecond)
        {
            itSecond = it;
        }

    }

    int index = std::distance(arr.begin(),itSecond);

    cout << index + 1 <<endl;

    return 0;
}