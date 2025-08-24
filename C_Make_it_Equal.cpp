#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> // Add this header to use INT_MAX
#include<bits/stdc++.h>

using namespace std;
void solve()
{
    int N,k;
    cin >> N>> k ;

    
    vector<int> a(N);
    vector<int> b(N);
    map<int,int>A;
    map<int,int>B;
    for(int i=0;i<N;i++){
        cin>>a[i];
        a[i] %= k;
        A[a[i]]++;
    }
    for(int i=0;i<N;i++){
        cin>>b[i];
        b[i] %= k;
        
        int y = (k - b[i]) % k;
        if(A.count(b[i])){
            if(A[b[i]] == 1) A.erase(b[i]);
            else A[b[i]]--;
        }else if(A.count(y)){
            if(A[y] == 1) A.erase(y);
            else A[y]--;
        }else{
            B[b[i]]++;
        }
    
    }
    int ans = max((int)A.size(),(int)B.size());
    if(ans == 0){
        cout<<"Yes"<<endl;
        return;
    }
    
    cout<<"No"<<endl;
    
    
    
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
