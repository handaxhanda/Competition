#include <iostream>
#include <list>
#include <iterator>
using namespace std;
int main()
{
    int max,rev,input;
    list<int> list;
    cin >> max >> rev;
    
    for(int i = 0; i<max;++i)
    {
        cin >> input;
        list.push_back(input);
    }

    for(int i=0;i<rev;++i)
    {
        list.splice(list.begin(),list,prev(list.end()));
    }

    for(const auto& num:list)
    {
        cout << num << " ";
    }
    return 0;
}