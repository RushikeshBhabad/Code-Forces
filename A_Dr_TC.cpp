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

    string s;
    cin>>s;
    int cnt = 0;
    for(int i=0;i<N;i++){
        if(s[i]=='1') cnt++;
    }
    int ans = 0;
    for( int i=0;i<N;i++){
        if(s[i]=='1')  ans += cnt -1;
        else ans += cnt + 1;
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