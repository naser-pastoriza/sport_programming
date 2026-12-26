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
    tint ans=n*(n+1)/2;
    fore(_,0,n-1){
        int a;
        cin>>a;
        ans-=a;
    }
    cout<<ans<<nl;
}

int main(){iO
    solve();
    return 0;
}