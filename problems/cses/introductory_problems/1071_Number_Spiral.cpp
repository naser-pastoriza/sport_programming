#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    tint r,c;
    cin>>r>>c;
    tint ans;
    if(r>c){
        if(r%2){
            ans=(r-1)*(r-1)+c;    
        }else{
            ans=r*r-c+1;
        }
    }else{
        if(c%2){
            ans=c*c-r+1;
        }else{
            ans=(c-1)*(c-1)+r;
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