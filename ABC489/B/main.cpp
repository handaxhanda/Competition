#include <iostream>
#include <algorithm>
#include <set>
using namespace std;
int main() {
    int hito,siai;
    cin >> hito >> siai;

    int a,b;
   set<pair<int,int>> match;

    for(int i=0;i<siai;++i)
    {
        cin >> a >> b;

        match.insert(minmax(a,b));
    }
    cout << match.size()<<endl;
}
