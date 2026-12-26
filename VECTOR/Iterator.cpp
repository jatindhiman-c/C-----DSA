#include <iostream>
#include <vector>
using namespace std;

int main(){
vector<int> vec = {1,2,3,4,5} ;
// vector<int>::iterator it;    //! either use this declaration or just write auto as in line 9 nd 17

for(auto it = vec.begin();it!=vec.end();it++){

cout << *(it) << " ";    //! forward


}
cout << endl;

for(auto it = vec.rbegin();it!=vec.rend();it++){

cout << *(it) << " ";    //! backward


}

    return 0 ;
}