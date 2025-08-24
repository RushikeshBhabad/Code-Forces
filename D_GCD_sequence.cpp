#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
#include <set>

// 20 6 12 3 48 36
// 2 6 3 3 12
//     ind

using namespace std;
void solve()
{
    int N;
    cin >> N;

    vector<int> a(N);
    for (int i = 0; i < N; i++)
    {
        cin >> a[i];
    }
    vector<int> b;
    for (int i = 0; i < N - 1; i++)
    {
        b.push_back(__gcd(a[i], a[i + 1]));
    }
    bool flag = true;
    int cnt = 0;
    int index = 0;
    int ele = 0;
    for (int i = 0; i < b.size() - 1; i++)
    {
        if (b[i] > b[i + 1])
        {
            cnt++;
            index = i+1;
            ele = b[i];
        }
    }
    if (cnt > 1)
    {
        cout << "No" << endl;
        return;
    }
    if(__gcd(a[index-1],a[index+1]) >= ele){
        cout<<"Yes"<<endl;
        return;
    }
    if(__gcd(a[index],a[index+2]) >= ele){
        cout<<"Yes"<<endl;
        return;
    }
    cout<<"NO"<<endl;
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