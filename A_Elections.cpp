#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> 
using namespace std;

void solve()
{
    long long a,b,c;
    cin >> a>>b>>c;

    // vector<long long>ans(3);
    // if(a > b && a > c)  {
    //     ans[0] = 0;
    //     ans[1] = (a - b) + 1;
    //     ans[2] = (a - c) + 1;
    // }else if(b > a && b > c){
    //     ans[1] = 0;
    //     ans[0] = (b - a) + 1;
    //     ans[2] = (b - c) + 1;
    // }else if(c > a && c > b){
    //     ans[2] = 0;
    //     ans[0] = (c - a) + 1;
    //     ans[1] = (c - b) + 1;
    // }else if(a == b && b != c){
    //     ans[0] =  1;
    //     ans[1] =  1;
    //     ans[2] = (a - c) + 1; 
    // }else if(a == c && b != c){
    //     ans[0] =  1;
    //     ans[2] =  1;
    //     ans[1] = (a - b) + 1; 
    // }else if(b == c && a != c){
    //     ans[0] = (c - a) + 1; 
    //     ans[1] =  1;
    //     ans[2] =  1;
    // }else{
    //     ans[0] =  1;
    //     ans[1] =  1;
    //     ans[2] =  1;
    // }
    // for(int i = 0; i< 3;i++){
    //     cout<<ans[i]<<" ";
    // }
    // cout<<endl;

    int A = max(0LL,max(b,c) - a + 1);
    int B = max(0LL,max(a,c) - b + 1);
    int C = max(0LL,max(a,b) - c + 1);

    cout<<A<<" "<<B<<" "<<C<<endl;     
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

