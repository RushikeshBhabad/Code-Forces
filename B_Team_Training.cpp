#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
using namespace std;
void solve()
{
    int N, X;
    cin >> N >> X;

    vector<int> a;
    map<int, int> mp;

    for (int i = 0; i < N; i++)
    {
        int ele;
        cin >> ele;
        a.push_back(ele);
    }
    sort(a.begin(), a.end(), greater<int>());

    int i = 0;
    int noofselected = 0;
    int minint = a[0];
    int ans = 0;
    while (i < N)
    {
        noofselected++;
        minint = min(minint, a[i]);
        if (minint * noofselected >= X)
        {
            ans++;
            noofselected = 0;
            if (i < N - 1)
                minint = a[i + 1];
        }

        i++;
    }
    cout << ans << endl;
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