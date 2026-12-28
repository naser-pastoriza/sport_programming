#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

vector<pair<int,int>>ans;
void f(int n,int a,int b,int c){
    if(n==0){
        return;
    }
    f(n-1,a,c,b);
    ans.emplace_back(a,c);
    f(n-1,b,a,c);
}

void solve(){
    int n;
    cin>>n;
    f(n,1,2,3);
    cout<<sz(ans)<<nl;
    for(auto [a,b]:ans){
        cout<<a<<' '<<b<<nl;
    }
}

int main(){iO
    solve();
    return 0;
}
