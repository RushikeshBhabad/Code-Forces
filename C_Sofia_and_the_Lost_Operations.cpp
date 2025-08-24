#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
#include<set>
using namespace std;
void solve()
{
    int N, F, K;
    cin >> N;

    vector<int> a(N);
    vector<int> b(N);
    map<int,int>mp;
    map<int,int>mp1;

    for (int i = 0; i < N; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < N; i++)
    {
        cin>>b[i];
        mp1[b[i]]++;
    }
    int M;
    cin >> M;

    vector<int>d(M);
    for(int i = 0; i < M; i++){
        cin>>d[i];
        mp[d[i]]++;
    }
    for(int i = 0;i<N;i++)
    {
        if(a[i] == b[i]) continue;
        else{
            if(mp[b[i]] > 0){
                mp[b[i]]--;
                if(mp[b[i]] == 0) mp.erase(b[i]);
            }
            else{
                cout<<"No"<<endl;
                return;
            }
        }
    }
    int ele = d[d.size() - 1];
    if(mp1.find(ele) == mp1.end()){
        cout<<"No"<<endl;
        return;
    }
    cout<<"YES"<<endl;

    // The last element in D ARRAY should be in b array if the  laast element of d array is not is b array then will return false
    // every element of b array alond with the frequency should be present in d array so it can change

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