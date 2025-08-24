#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
#include<bits/stdc++.h>

using namespace std;
void solve()
{
    int N;
    cin >> N ;

    vector<int> a(N);
    map<int, int> mp;

    for(int i=0;i<N;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int max_gcd = 1;
    int diff = a[N-1]- a[0] ;
    cout<<diff<<endl;
    
    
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