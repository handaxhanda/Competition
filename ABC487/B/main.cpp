#include <iostream>
using namespace std;
int main()
{
    double a,sum = 0;
    int b,count= 0;
    cin >> a >> b;

    if(a*2 <= b)
    {
        cout << -1 <<endl;
        return 0;
    }

    while(b > sum)
    {
        sum += a;
        a/=2.0;
        count++;
    }

    cout << count << endl;

    return 0;
}