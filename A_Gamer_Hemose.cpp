#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> 
using namespace std;

void solve()
{
    int N,H;
    cin >> N>>H;
    
    vector<int>a(N);
    for(int i =0; i<N;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int i = a.size() - 1;
    int max1 = a[N - 1];
    int max2 = a[N - 2];

    int cycle = max1 + max2;

    int full_cycles = H / cycle;
    int rem = H % cycle;

    int ans = full_cycles * 2;

    if (rem == 0) {
        
    } else if (rem <= max1) {
        ans += 1;
    } else {
        ans += 2;
    }
    cout << ans << endl;

   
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

