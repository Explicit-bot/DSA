//LC 1952 NT-03, NT-02

#include <iostream>
using namespace std;

bool isThree(int n) {
    if(n<=3){
        return false;
    }

    int cnt = 2;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            ++cnt;
            if (n / i != i) {
                ++cnt;
            }
        }
    }
    return cnt == 3;
}

int main(){
    int n{};

    cout<<"Enter a number:";
    cin>>n;

    if(isThree(n)){
        cout<<n<<" has three divisors";
    }
    else{
        cout<<n<<" doesn't have three divisors";
    }

    return 0;
}
