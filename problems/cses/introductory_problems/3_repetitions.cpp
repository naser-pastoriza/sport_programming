#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    string s;
    cin>>s;
    int ans=1,curr=1;
    fore(i,1,sz(s)){
        if(s[i]==s[i-1]){
            curr++;
        }else{
            curr=1;
        }
        ans=max(ans,curr);
    }
    cout<<ans<<nl;
}

int main(){iO
    solve();
    return 0;
}