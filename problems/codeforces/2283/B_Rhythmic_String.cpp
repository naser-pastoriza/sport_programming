#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    int n;
    cin>>n;
    vector<int>a(n);
    fore(i,0,n){
        cin>>a[i];
    }
    int ans=n;
    fore(i,0,n){
        int cnt=0;
        fore(j,0,n){
            if(a[j]%a[i]){
                cnt++;
            }
        }
        ans=min(ans,cnt);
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
