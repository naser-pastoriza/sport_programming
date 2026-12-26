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
    tint c2=0,p=1;
    fore(j,1,32){
        p*=2;
        c2+=j*(n/p-n/(2*p));
    }
    tint c5=0;p=1;
    fore(j,1,14){
        p*=5;
        c5+=j*(n/p-n/(5*p));
    }
    cout<<min(c2,c5)<<nl;
}

int main(){iO
    solve();
    return 0;
}