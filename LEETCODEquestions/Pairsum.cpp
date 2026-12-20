#include <iostream>
#include <vector>

using namespace std;
int main(){
vector<int> vec =  {2,3,6,13};
int target = 5,i=0,j=3;

while(vec[i]+vec[j]!=target){

if(vec[i]+vec[j]>target) j--;

if(vec[i]+vec[j]<target) i++;


}

cout << i << endl;

cout << j << endl;
    return 0;
}