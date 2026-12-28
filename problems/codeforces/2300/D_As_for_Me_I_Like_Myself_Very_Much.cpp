#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;
tint p=998244353;

void solve(){
    tint n,m;
    cin>>n>>m;
    tint ans=1;
    fore(i,0,n){
        tint b; cin>>b;
        ans=(ans*(min(m-b,i)+1))%p;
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