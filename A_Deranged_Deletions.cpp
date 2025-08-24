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
    
    if(is_sorted(A.begin(),A.end())){
        cout<<"No"<<endl;
        return;
    }
    for(int i=0;i<N-1;i++){
        if(A[i]>A[i+1]){
            cout<<"Yes"<<endl;
            cout<<2<<endl;
            cout<<A[i]<<" "<<A[i+1]<<endl;
            return;
        }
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

