#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> 
using namespace std;

void solve()
{
    int N;
    cin >> N;
    
    vector<long long> a(N);
    for (int i = 0; i < N; i++)
    {
        cin >> a[i];
    }
    if(N==1){
        cout<<1<<endl;
        return;
    }
    
    sort(a.begin(),a.end());
    int index = (N-1)/2 ;
    int ele = a[index];
    int cnt = 0;
    for(int i =index+1; i<N;i++){
        if(a[i] == ele){
            cnt++;
        }
    }
    cout<<1+cnt<<endl;
    // 1+ no of occurances in right of that median
    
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