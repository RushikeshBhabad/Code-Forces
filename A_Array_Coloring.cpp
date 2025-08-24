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
    vector<int> B(N);
    int sum = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> B[i];
        sum += B[i];
    }
    if(sum % 2 == 0) {
        cout<<"Yes"<<endl;
        return;
    }
    cout<<"No"<<endl;
    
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