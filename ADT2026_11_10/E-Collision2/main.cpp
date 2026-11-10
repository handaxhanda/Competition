#include <iostream>
#include <vector>
#include <array>
#include <string>
using namespace std;

int main()
{
    int num=0;

    //std::arrはコンパイル時に値が確定している必要があるので使えない。(コンパイル時定数)
    array<vector<int>,static_cast<size_t>(num)> pos;
    string dir;
    cin >> num;

    int tempPosX,tempPosY;

    cin >> dir;

    //範囲forは一つのコンテナを処理するための構文なので使わない
    for(size_t i=0;i<pos.size();++i)
    {
        
    }


    return 0;
}