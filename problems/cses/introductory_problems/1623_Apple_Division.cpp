#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    int n;
    cin>>n;
    vector<int>p(n);
    tint s=0;
    for(auto &a:p){
        cin>>a;
        s+=a;
    }
    tint ans=1e18;
    for(int m=0;m<(1<<n);m++){
        tint t=0;
        for(int i=0;i<n;i++){
            if(m&(1<<i)){
                t+=p[i];
            }
        }
        ans=min(ans,abs(t-(s-t)));
    }
    cout<<ans<<nl;
}   

int main(){iO
    solve();
    return 0;
}
