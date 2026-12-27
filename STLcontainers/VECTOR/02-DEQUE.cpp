#include <iostream>
#include <deque>
using namespace std;

int main(){
 deque<int> d;  // random access possible in deque
 d.push_back(3);
  d.push_back(4);
  d.push_front(1);

  for(int i : d) cout << i << " ";

  cout << endl;

  cout << d[2];
    return 0;
}