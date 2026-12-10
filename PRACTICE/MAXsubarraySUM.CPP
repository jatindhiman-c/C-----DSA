#include <iostream>
using namespace std;

int main(){
int amax = 0;
int arr[5] = {1,-3,5,7,-5};




for(int st=0;st<5;st++){
int cmax = 0;

for(int end=st;end<5;end++){


cmax += arr[end];


}
amax += cmax;
amax =  max(cmax,amax);

}
cout << amax;


    return 0;
}