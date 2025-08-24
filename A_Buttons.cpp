#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
using namespace std;
void solve()
{
    int a,b,c;
    cin >> a >> b >> c;
    if(a > b + c){
        cout << "First" << endl;
        return;
    }
    if(b > a + c){
        cout << "Second" << endl;
        return;
    }
    else {
        if(a == b){
            if( c % 2 == 0){
                cout << "Second" << endl;
                return;
            } else {
                cout << "First" << endl;
                return;
            }
        } else if (a > b) {
            if( c % 2 == 0){
                cout << "First" << endl;
                return;
            } else {
                cout << "First" << endl;
                return;
            }
        } else { // b > a
            if( c % 2 == 0){
                cout << "Second" << endl;
                return;
            } else {
                cout << "Second" << endl;
                return;
            }
        }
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
