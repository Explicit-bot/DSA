//LC 2427 NT-03, NT-02 

#include <iostream>
#include <numeric>
using namespace std;


//Brute
int commonFactors(int a, int b) {
    int ans = 0;
    
    for(int i = 1; i <= min(a,b); i++)
    {
        if(a % i == 0 && b % i == 0)
        ans++;
    }
    
    return ans;
}

//Optimal
int commonFactorsOptimal(int a, int b) {
    
    int g = gcd(a, b);  //C++17
    int ans = 0;
    
    for(int i = 1; i * i <= g; i++)
    {
        if(g % i == 0)
        {
            ans++;
            
            if(i != g / i)
            ans++;
        }
    }
    
    return ans;
}

int main(){
    int n{} , m{};

    cout<<"Enter a number:";
    cin>>n>>m;




    return 0;
}
