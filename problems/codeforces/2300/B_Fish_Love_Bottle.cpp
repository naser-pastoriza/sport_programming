#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    tint n,m,l1,r1,l2,r2;
    cin>>n>>m>>l1>>r1>>l2>>r2;
    if(n<l1+1||(l1==l2&&n<=m+l1)||l1>l2){
        cout<<"Cat\n";
        return;
    }
    cout<<"Fish\n";
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}