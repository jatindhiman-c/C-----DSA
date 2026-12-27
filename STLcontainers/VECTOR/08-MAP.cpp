#include <iostream>
#include <map>
using namespace std;

int main (){
map<string,int> m;
m["phone"] = 30;
m["lappy"] = 90;
m["phone"] += 20;

cout << m["phone"];
    return 0;
}