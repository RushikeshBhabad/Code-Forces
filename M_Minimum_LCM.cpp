#include <bits/stdc++.h>
#include <numeric>
using namespace std;

void solve()
{
    long long  N;
    cin >> N;
    // gcd * lcm = a * b

    long long  mini = INT_MAX;
    long long  a = 1, b = N-1;
    for (long long i = 2;  i * i <= N; i++)
    {   
        if(N % i == 0){
            a = N / i; // a should be largest then only b can minimize
            b = N - a;
            break;
        }
    }

    cout << a << " " << b << endl;
}

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}
