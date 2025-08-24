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
    if(N== 2){
        cout<<-1<<" "<<2<<endl;
        return;
    }
    for(int i = 1;i < N;i+=2){
        ans[i] = 3;
    }
    if(ans[N-1] == 3){
        ans[N-1] = 2;
    }
    for(int i = 0; i < N;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    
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