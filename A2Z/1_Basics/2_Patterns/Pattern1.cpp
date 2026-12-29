/*
Given an integer N, print the following pattern.
for example N=5
1
2 2
3 3 3
4 4 4 4
5 5 5 5 5
*/

#include <iostream>
using namespace std;


void pattern1(int n){
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j <= i; ++j) {
            cout<<i+1;
        }
        cout << "\n";
    }
}


int main(){
    int N;

    cout<<"Enter N:";
    cin>>N;

    pattern1(N);

}
