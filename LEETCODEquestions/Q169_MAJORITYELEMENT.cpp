#include <iostream>
#include <vector>

using namespace std;

int main(){
int q,freq;
vector<int> nums = {2,4,4,4,4,2};

for(int i = 0; i <nums.size();i++){

    freq = 1;
    for(int j = i+1;j<nums.size();j++){

        if (nums[i]==nums[j]){
            freq++;

        }

       
    } if(freq >= nums.size()/2) {cout << nums[i];
        return 0 ;}
}
    return 0;
}