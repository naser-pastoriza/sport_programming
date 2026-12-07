#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    string s;
    cin>>s;
    bool x=0,y=0;
    fore(i,0,sz(s)-2){
        x|=(s[i]=='0'&&s[i+1]=='0'&&s[i+2]=='0');
        x|=(s[i]=='1'&&s[i+1]=='1'&&s[i+2]=='1');
        y|=(s[i]=='0'&&s[i+1]=='1'&&s[i+2]=='0');
        y|=(s[i]=='1'&&s[i+1]=='0'&&s[i+2]=='1');
    }
    cout<<1+x+y<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
