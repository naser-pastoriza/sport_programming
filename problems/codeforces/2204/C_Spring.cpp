#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

tint f(tint a,tint b,tint c,tint m){
    tint abc=m/lcm(a,lcm(b,c));
    tint ab=m/lcm(a,b)-abc;
    tint ac=m/lcm(a,c)-abc;
    tint aa=m/a-ab-ac-abc;
    return 6*aa+3*(ab+ac)+2*abc;
}

void solve(){
    tint a,b,c,m;
    cin>>a>>b>>c>>m;
    cout<<f(a,b,c,m)<<' '<<f(b,a,c,m)<<' '<<f(c,a,b,m)<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}