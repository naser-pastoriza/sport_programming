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
    vector<tint>x(n);
    fore(i,0,n){
        cin>>x[i];
    }
    tint ans=0;
    fore(i,1,n){
        if(x[i]<x[i-1]){
            ans+=x[i-1]-x[i];
            x[i]=x[i-1];
        }
    }
    cout<<ans<<nl;
}

int main(){iO
    solve();
    return 0;
}