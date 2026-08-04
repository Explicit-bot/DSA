//LC 507 NT-01, NT-02

#include <iostream>
using namespace std;

bool isPerfectNumber(int n){
    if(n<=1){
        return false;
    }

    long long sum=1;
    for(int i=2;i*i<=n;++i){
        if(n%i==0){
            sum+=i;
            if(n/i!=i){
                sum+=(n/i);
            }
        }
    }
    return sum==n;
}

int main(){
    int n{};

    cout<<"Enter a number:";
    cin>>n;

    if(isPerfectNumber(n)){
        cout<<n<<" is a perfect number.";
    }
    else{
        cout<<n<<" is not a perfect number.";
    }

    return 0;
}
