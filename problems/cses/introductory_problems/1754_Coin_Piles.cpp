#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    tint a,b;
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    if(a<b-a){
        cout<<"NO\n";
        return;
    }
    a-=b-a;
    cout<<(a%3?"NO":"YES")<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}