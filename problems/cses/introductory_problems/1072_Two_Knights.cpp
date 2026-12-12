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
    for(tint k=1;k<=n;k++){
        if(k==1){
            cout<<"0\n";
            continue;
        }
        if(k==2){
            cout<<6<<nl;
            continue;
        }
        cout<<k*k*(k*k-1)/2-4*(k-1)*(k-2)<<nl;
    }
}

int main(){iO
    solve();
    return 0;
}