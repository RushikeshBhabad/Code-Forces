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
    vector<int> A(N);
    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }
    long long mini = INT_MAX;
    for (int i = 0; i < N-1; i++)
    {
        if(A[i]>A[i+1]){
            cout<<0<<endl;
            return;
        }
    }
    for(int  i = 0; i < N - 1; i++){
        if((i<N) && A[i] == A[i + 1]){
            cout<<1<<endl;
            return;
        }
        if((i<N) && A[i] <= A[i+1]){
            long long diff = (A[i+1] - A[i]) ;
            long long fi = diff / 2 + 1;
            mini = min(mini,fi);
        }
    }
    cout<<mini<<endl;

    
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