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
    for (int i = 0; i < N; i++)
    {
        cin >> B[i];
    }
    vector<int>result;
    result.push_back(B[0]);
    for(int i = 1; i < N; i++){
        if(B[i] < B[i -1]){
            result.push_back(B[i]);
        }
        result.push_back(B[i]);
    }
    cout<<result.size()<<endl;
    for (int i = 0; i < result.size(); i++)
    {
        cout<<result[i]<<" ";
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