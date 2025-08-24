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
    vector<int> A(N);
    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }
    int ans =0, i=0;
    while(i<N){
        if(A[i]== 1){
            i++;
            continue;
        }
        int j=i;
        while(j<N &&A[j]== 0){
            j++;
        }
        int curlen = j-i;
        if(curlen>=K){
            ans += (curlen+1)/(K+1);
        }
        i=j;
    }
    cout<<ans<<endl;

    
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

