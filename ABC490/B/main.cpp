#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a,b;
    int input;
    for(int i =0;i<n;++i)
    {
        cin >>input;
        a.push_back(input);
    }
    for(int i =0;i<n;++i)
    {
        cin >>input;
        b.push_back(input);
    }

    int ans = 0;

    for(int i=0;i<n;++i)
    {
        int cnt =0;
        for(int j=0;j<n;++j)
        {
            if(a[j] == b[(i+j)%n])
            {
                cnt++;
            }
        }
        ans = max(ans,cnt);
    }

    cout << ans <<"\n";

}
