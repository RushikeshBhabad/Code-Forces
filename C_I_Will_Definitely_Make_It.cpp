#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> 
using namespace std;

void solve()
{
    int N,K;
    cin >> N>>K;
    K--;
    
    vector<long long> h(N);
    for (int i = 0; i < N; i++)
    {
        cin >> h[i];
    }
    int ele = h[K];
    sort(h.begin(),h.end());
    int j =0;
    for(int i = 0; i < N;i++){
        if(h[i] > ele){
            break;
        }
        j++;
    }
    vector<int>H;
    int x=0;
    for(int i = j;i<N;i++){
                
    }
    cout<<"Yes"<<endl;

    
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