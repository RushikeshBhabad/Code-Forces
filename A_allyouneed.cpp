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
    int z=0;
    int sum=0;
    for(int i=0;i<N;i++) {
        cin>>A[i];
        if(A[i]==0)z++;
        sum += A[i];
    }
    cout<<z+sum<<endl;
    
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