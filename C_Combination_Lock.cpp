#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
using namespace std;
void solve()
{
    int N;
    cin >> N ;

    vector<int> a;
    map<int, int> mp;

    if(N%2==0){
        cout<<-1<<endl;
        return;
    }
    for( int i=1;i<=N;i++){
        if(i%2==1){
            a.push_back(i);
        }
    }
    for(int i=1;i<=N;i++){
        if(i%2==0){
            a.push_back(i);
        }
    }
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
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