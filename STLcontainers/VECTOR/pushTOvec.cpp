#include <iostream>
#include <vector>
using namespace std;


int main(){

vector<int> vec = {1,3,5, 8};
vec.push_back(33); //! this only adds single value

for(int  i : vec){

cout << i << endl;
}


    return 0;
}