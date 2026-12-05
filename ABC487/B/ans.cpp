#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;

    //有限回数の
    if (a * 2 <= b)
    {
        cout << -1 << endl;
        return 0;
    }

    int sum = a, count = 1;

    while (sum < b)
    {
        a = a * 2;
        b = b * 2;

        sum = sum + a;

        count++;
    }

    cout << count << endl;

    return 0;
}