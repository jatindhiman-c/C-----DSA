#include <iostream>
#include <list>
using namespace std;
 // no random access possible
int main(){
 list<int> l;
 l.push_back(3);
  l.push_back(4);
  l.push_front(1);

  for(int i : l) cout << i << " ";
  
cout <<  endl;

  // cout << l[2]; //! error
    return 0;
}