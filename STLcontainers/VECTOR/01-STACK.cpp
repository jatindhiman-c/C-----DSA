#include <iostream>
#include <stack>
using namespace std;

int main(){

stack<int> s,s2;  //? last in first out

s.push(1);
s.push(2);
s.push(3);
s2.swap(s);
cout << "size is " << s2.size() << endl;
cout << "size is " << s.size() << endl;

while(!s2.empty()){ cout << s2.top() << endl;
s2.pop();

}


    return 0;
}