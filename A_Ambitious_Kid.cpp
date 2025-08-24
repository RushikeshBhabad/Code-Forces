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
    cin >> N;
    vector<int> arr(N);
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        if(arr[i] == 0) {
            cout<<0<<endl;
            return;
        }
    }
    if(N == 1) {
        cout<<abs(arr[0])<<endl;
        return;
    }
    int miniz = INT_MAX;
    int result = INT_MAX;

    for(int i = 0; i < N; i++) {
        if(abs(arr[i]) < miniz) {
            miniz = abs(arr[i]);
            result = arr[i];
        }
    }

    
    cout << miniz << endl;



}
int main()
{

    
        solve();
    
}