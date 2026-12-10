#include <iostream>
#include <vector>
using namespace std;

int main (){
    int ans =0;
vector<int> vec = {4,2,1,2,1};

for(int i : vec){
ans ^= i;


}
cout << ans;


    return 0;
}