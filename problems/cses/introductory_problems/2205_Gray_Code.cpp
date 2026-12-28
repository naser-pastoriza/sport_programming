#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

vector<string> rec(int n){
    if(n==1){
        return{"0","1"};
    }
    auto v=rec(n-1);
    vector<string>ans;
    for(auto s:v){
        ans.push_back("0"+s);
    }
    reverse(all(v));
    for(auto s:v){
        ans.push_back("1"+s);
    }
    return ans;
}

void solve(){
    int n;
    cin>>n;
    auto v=rec(n);
    for(auto s:v){
        cout<<s<<nl;
    }
}

int main(){iO
    solve();
    return 0;
}
