#include <iostream>
using namespace std;
int main()
{
    int gyo = 30,retu = 30,dGyo,dRetu;
    cin >> dGyo >> dRetu; 

    gyo -= dGyo;
    retu -= dRetu;

    int ans = gyo * retu;
    cout << ans << endl;

    return 0;
}