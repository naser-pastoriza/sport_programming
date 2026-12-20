#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    tint x,y;
    cin>>x>>y;
    tint s=0,t=x+y;
    for(int i=30;~i;i--){
        tint p=1<<i; 
        if((t&p)&&!((x|y)&p)){
            tint z=p-(y%p);
            s+=z;
            x-=z;
            y+=z;
        }
    }
    cout<<t<<' '<<s<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}