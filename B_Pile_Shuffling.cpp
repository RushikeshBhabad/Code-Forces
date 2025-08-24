#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <algorithm>
#include <climits> 
using namespace std;
 
void solve()
{
    int N;
    cin >> N;
    
    
    long long ans =0;
    for(int i=0;i<N;i++){
        long long a,b,c,d;
        cin>>a>>b>>c>>d;
        if(b>d){
            ans+=a+(b-d);
        }else{
            if(a>c){
                ans+= a -c;
            }
        }
    }
    cout<<ans<<endl;
    
 
   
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
 
