#include <iostream>
using namespace std;
int main(){
int x = 2,n = 12;
       long binform = n;
       double ans = 1;
       long binform2 = binform;
       if(binform < 0){ binform = -binform;
       }
if(binform == 0) return 1;



       while(binform > 0){
if(binform%2 == 1){
    ans *= x;

}
x = x*x;
binform = binform /2;

       } 
       if(binform2 < 0) return 1/ans;
else return ans;
    }