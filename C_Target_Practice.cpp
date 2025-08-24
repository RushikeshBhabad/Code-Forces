#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX

using namespace std;
int manhattandist(int i, int j){
    int dist = min({i,j,9-i,9-j});
    return dist+1;
}
void solve()
{   vector<vector<char>> arr(10, vector<char>(10));
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            cin>>arr[i][j];
        }
    }

    int cnt = 0;

    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if(arr[i][j] == 'X'){
                cnt += manhattandist(i,j);
            }
            
        }
    }
    cout<<cnt<<endl;
    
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