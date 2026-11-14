#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;
int main()
{
  int size;
  vector<int> arrayA;
  vector<int> arrayB;
  cin >> size;

  int input;
  for(int i=0;i<size;++i)
  {
    cin >> input;
    arrayA.push_back(input);
  }
   for(int i=0;i<size;++i)
  {
    cin >> input;
    arrayB.push_back(input);
  }

for(int i=0;i<size;++i)
  {
    if(arrayA[i] == arrayB[i])
    {

    }
  }

    return 0;
}