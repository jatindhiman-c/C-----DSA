#include <iostream>
#include <vector>
using namespace std;

int main(){

pair<int,int> p = {3,4};
pair<string,int> pq = {"hey",4};
pair<int , pair<int,int>> q = {2,{4,3}};
cout << p.first << " ";
cout << q.second.first;
vector<pair<int,int>> vec = {{1,2},{2,3},{23,3}};

vec.push_back({2,3});
vec.emplace_back(2,50);





    return 0;
}