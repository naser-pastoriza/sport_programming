#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;
vector<vector<tint>>v(200005);

void solve(){
    int n,k;
    cin>>n>>k;
    vector<tint>a(n);
    fore(i,0,n){
        cin>>a[i];
        v[i].clear();
    }
    tint s=0,ans=0;
    v[0].push_back(-1);
    fore(i,0,n){
        s=(s+a[i])%k;
        ans+=int(lower_bound(all(v[s]),i-k)-v[s].begin());
        v[s].push_back(i);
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
