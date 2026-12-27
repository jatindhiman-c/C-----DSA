#include <iostream>
#include <queue>

using namespace std;

int main(){
priority_queue<int> q; //? greatest integer gets on top 
q.push(1);
q.push(2);
q.push(3);                                              // 3
while(!q.empty()) {cout << q.top() << "  ";             //2
q.pop();}                                               //1
    return 0;  //? by default sort data in ascending order
}