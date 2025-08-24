#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
using namespace std;
void solve()
{
    int N, M;
    cin >> N >> M;

    string s;
    cin>>s;
    
    map<char,int>mp;
    for(int i = 0;i<N;i++){
        mp[s[i]]++;
    }
    int cnt = 0;
    
        if(mp.find('A') != mp.end()){
            if(mp['A'] < M) cnt += M - mp['A'];
        }else{
            cnt += M;
        }
        if(mp.find('B') != mp.end()){
            if(mp['B'] < M) cnt += M - mp['B'];
        }else{
            cnt += M;
        }
        if(mp.find('C') != mp.end()){
            if(mp['C'] < M) cnt += M - mp['C'];
        }else{
            cnt += M;
        }
        if(mp.find('D') != mp.end()){
            if(mp['D'] < M) cnt += M - mp['D'];
        }else{
            cnt += M;
        }
        if(mp.find('E') != mp.end()){
            if(mp['E'] < M) cnt += M - mp['E'];
        }else{
            cnt += M;
        }
        if(mp.find('F') != mp.end()){
            if(mp['F'] < M) cnt += M - mp['F'];
        }else{
            cnt += M;
        }
        if(mp.find('G') != mp.end()){
            if(mp['G'] < M) cnt += M - mp['G'];
        }else{
            cnt += M;
        }

        /*    for (char c = 'A'; c <= 'G'; ++c) {
        if (mp[c] < M) {
            cnt += (M - mp[c]);
        } */
    
    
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