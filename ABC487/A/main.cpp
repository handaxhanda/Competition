#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin >> a >> b;
    if(a * 2.54 > b)
    {
        cout << "A" << endl;
    }else{
        cout << "B" <<endl;
    }

    return 0;
}