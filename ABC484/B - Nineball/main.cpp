#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;
int main()
{
  int ballNum;
  vector<int> ball;
  cin >> ballNum;
  int ballNr;
  for(int i=0;i<ballNum;++i)
  {
    cin >> ballNr;
    ball.push_back(ballNr);
  }

  std::sort(ball.begin(),ball.end(),std::greater<int>());

  if(*ball.begin() != 9)
  {
    cout << -1 << endl;
  }else{
    cout << *(ball.end()-1) << endl;
  }

    return 0;
}