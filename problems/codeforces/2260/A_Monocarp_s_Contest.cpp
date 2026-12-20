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
    int c=0;
    fore(i,0,n){
        cin>>a[i];
        c+=(a[i]==0);
    }
    if(c<2){
        cout<<"-1\n";
        return;
    }
    cout<<(a[0]!=0)+(a[n-1]!=0)<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}