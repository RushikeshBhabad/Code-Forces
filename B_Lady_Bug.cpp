#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
using namespace std;
void solve()
{
    int N;
    cin >> N ;

    //vector<int> a(N);
    map<int, int> mp;

    string a,b;
    cin>>a;
    cin>>b;
    
    bool flag=true;
    for(int i=0;i<N;i++)
        if(a[i] != '0') flag=false;
    if(flag) {
        cout<<"Yes"<<endl;
        return;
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