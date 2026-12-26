#include <iostream>
#include <vector>
using namespace std;


int main(){

vector<int> vec = {1,3,5, 8};

vec.pop_back(); //! deletes last indice

for(int  i : vec){
cout << i << endl;
}


    return 0;
}