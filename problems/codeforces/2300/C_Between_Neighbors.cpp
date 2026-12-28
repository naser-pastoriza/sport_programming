#include<bits/stdc++.h>
#include<assert.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (tint)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    int n,q;
    cin>>n>>q;
    vector<int>a(n);
    set<pair<int,int>>s;
    fore(i,0,n){
        cin>>a[i];
        s.insert({a[i],i});
    }
    while(q--){
        int op;
        cin>>op;
        if(op==1){
            int p,v;
            cin>>p>>v;
            p--;
            s.erase({a[p],p});
            a[p]=v;
            s.insert({a[p],p});
        }else{
            int x;
            cin>>x;
            int mn,imn,mx,imx;
            tie(mn,imn)=*s.begin();
            tie(mx,imx)=*s.rbegin();
            if(mx<x||mn>x){
                cout<<"-1\n";
                continue;
            }
            int l=min(imn,imx),r=max(imn,imx);
            while(r>l+1){
                int m=((tint)l+r)/2;
                if(min(a[l],a[m])<=x&&x<=max(a[l],a[m])){
                    r=m;
                }else{
                    l=m;
                }
            }
            cout<<l+1<<nl;
        }
    }
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}