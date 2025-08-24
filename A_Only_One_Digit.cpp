#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> 
using namespace std;

void solve()
{
    int x;
    cin >> x;
    string s = to_string(x);
    char mini = '9'+1;
    for(int i = 0;i<s.size();i++){
        mini = min(mini,s[i]);
    }
    cout<<mini - '0'<<endl;
  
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