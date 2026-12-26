#include<bits/stdc++.h>
#include<assert.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<string>v(n);
    fore(i,0,n){
        cin>>v[i];
    }
    sort(all(v));
    fore(i,0,n-1){
        fore(j,0,m){
            if(v[i][j]=='.' && v[i+1][j]=='#'){
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}