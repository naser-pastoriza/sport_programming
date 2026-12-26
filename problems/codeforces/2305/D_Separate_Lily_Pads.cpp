#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    tint n;
    cin>>n;
    set<tint>S;
    tint ans=0;
    vector<int>v(n+100);
    fore(i,0,n){
        tint a;
        cin>>a;
        if(__builtin_popcountll(a)==1){
            v[__builtin_ctzll(a)]++;
            continue;
        }
        while(S.count(a)){
            ans++;
            a+=1ll<<__builtin_ctzll(a);
            if(__builtin_popcountll(a)==1){
                v[__builtin_ctzll(a)]++;
                break;
            }
        }
        S.insert(a);
    }
    fore(i,0,n+99){
        if(v[i]>1){
            ans+=v[i]-1;
            v[i+1]+=v[i]-1;
        }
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

