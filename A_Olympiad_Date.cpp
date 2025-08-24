#include <iostream>
#include <vector>
#include <map>
using namespace std;
void solve()
{
    int N;
    cin >> N;
    vector<int> a;
    map<int, int> mp;
    
    for (int i = 0; i < N; i++)
    {
        int ele;
        cin >> ele;
        a.push_back(ele);
        
    }
    int cnt = 0;
    for( int i=0;i<N;i++){
        mp[a[i]]++;
        cnt++;

        if (mp[0] >= 3 && mp[1] >= 1 && mp[3] >= 1 && mp[2] >= 2 && mp[5] >= 1)
        {
            cout << cnt << endl;
            return;
        }
    }
    cout<<0<<endl;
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