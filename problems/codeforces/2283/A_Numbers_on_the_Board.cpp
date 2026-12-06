#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    int l,r;
    cin>>l>>r;
    if(l>0||r<0){
        cout<<r-l<<nl;
        return;
    }
    cout<<max(0,abs(l+r)-1)<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
