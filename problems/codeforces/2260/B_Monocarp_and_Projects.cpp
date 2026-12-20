#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    tint x,y,k;
    cin>>x>>y>>k;
    tint ans=0;
    for(int i=0;i<=min(k-1,y-2*x);i++){
        ans+=(y+i)%(x+i);
    }
    tint lo=max((tint)0,y-2*x+1),hi=k-1;
    if(lo<=hi){
        ans+=(hi-lo+1)*(y-x);
    }
    cout<<ans<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}