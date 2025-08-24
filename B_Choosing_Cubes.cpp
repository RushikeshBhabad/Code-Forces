#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
using namespace std;
void solve()
{
    int N, F, K;
    cin >> N >> F >> K;
    vector<int> arr(N);
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    int fav = arr[F - 1];
    sort(arr.rbegin(), arr.rend());

    if (K == N || arr[K] < fav)
    {
        cout << "Yes" << endl;
        return;
    }
    if (arr[K - 1] == fav && arr[K] == fav)
    {
        cout << "Maybe" << endl;
        return;
    }
    else
    {
        cout << "No" << endl;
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