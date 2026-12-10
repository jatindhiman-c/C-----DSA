#include <iostream>
#include <vector>
using namespace std;

int main(){
 vector<int> vec  = {1,2,3,4,53,3};

 cout << vec.front() <<  endl;
 cout << vec.back() << endl;
 cout << vec.at(3) <<endl;


    return 0;
}