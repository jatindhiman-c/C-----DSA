#include <iostream>
#include <vector>
using namespace std;

int main(){

vector<int> vec;   // only declared so sixe is 0
vector<int> vec2  = {1,2,3}; 
vector<int>vec3(3,1); // vector with size 3 and 1 in each box
vector<int> vecc(vec2);
// cout << vec2[1] << endl;
// cout << vec3[1] << endl;

vector<char> vec0 = {'a', 'b','c','f'};
for(int val : vecc){
    cout << val <<" ";
}



    return 0;
}