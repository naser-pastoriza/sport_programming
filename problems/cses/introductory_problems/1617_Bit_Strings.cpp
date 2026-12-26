#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    tint n;
    cin>>n;
    tint p=1e9+7,ans=1;
    fore(_,0,n){
        ans=(2*ans)%p;
    }
    cout<<ans<<nl;
}

int main(){iO
    solve();
    return 0;
}