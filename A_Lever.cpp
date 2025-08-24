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

    vector<int>ans(N,-1);
    int cnt = N;
    for(int i = 1;i < N;i+=2){
        ans[i] = cnt;
        cnt++;
    }
    for(int i = 0; i < N;i++){
        cout<<ans[i]<<" ";
    }
    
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