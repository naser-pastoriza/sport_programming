#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    int n;
    cin>>n;
    if(n==2||n==3){
        cout<<"NO SOLUTION\n";
        return;
    }
    for(int i=2;i<=n;i+=2){
        cout<<i<<' ';
    }
    for(int i=1;i<=n;i+=2){
        cout<<i<<' ';
    }
}

int main(){iO
    solve();
    return 0;
}