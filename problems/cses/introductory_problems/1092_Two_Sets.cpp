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
    if(n*(n+1)%4){
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
    tint s=n*(n+1)/4;
    vector<int>A,B;
    for(int i=n;i>=1;i--){
        if(s>=i){
            A.push_back(i);
            s-=i;
        }else{
            B.push_back(i);
        }
    }
    for(auto V:{A,B}){
        cout<<sz(V)<<nl;
        for(int x:V){
            cout<<x<<' ';
        }
        cout<<nl;
    }
}

int main(){iO
    solve();
    return 0;
}