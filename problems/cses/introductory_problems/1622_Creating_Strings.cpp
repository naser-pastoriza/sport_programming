#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

string s,t;
set<string>ans;
vector<bool>u(10);

void rec(int n){
    if(n==sz(s)){
        ans.insert(t);
    }
    fore(i,0,sz(s)){
        if(!u[i]){
            t.push_back(s[i]);
            u[i]=true;
            rec(n+1);
            t.pop_back();
            u[i]=false;
        }
    }
}

void solve(){
    cin>>s;
    rec(0);
    cout<<sz(ans)<<nl;
    for(auto s:ans){
        cout<<s<<nl;
    }
}

int main(){iO
    solve();
    return 0;
}
