#include <iostream>
using namespace std;

int main(){

int cmax=0;
int amax = 0;
int arr[6]= {3,-4,5,-2,-1,2};
for(int st=0;st<6;st++)
{
cmax += arr[st]; 
amax = max(amax,cmax);
 
if(cmax<0){
  
 cmax = 0;
}
}
cout << amax;


    return 0;
}