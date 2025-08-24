#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
using namespace std;
void solve()
{
    int n, x;
    cin >> n >> x;

    if (n <= x) {
        for (int i=n - 1;i>=0;--i) {
            cout<<i<<" ";
        }
        cout<<"\n";
        return;
    }

    for (int i=0; i< n; ++i) {
        if (i!=x)
            cout<<i<<" ";
    }
    cout <<x<< "\n";
    
    
}
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}