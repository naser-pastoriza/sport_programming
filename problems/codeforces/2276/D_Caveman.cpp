#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;
vector<int>deg(300005);

void solve(){
    int n,m;
    cin>>n>>m;
    fore(i,0,n){
        deg[i]=0;
    }
    vector<pair<int,int>>edg;
    fore(_,0,m){
        int u,v;
        cin>>u>>v;
        u--;v--;
        deg[u]++;
        deg[v]++;
        edg.push_back({min(u,v),max(u,v)});
    }
    fore(i,0,n){
        if(deg[i]==0){
            cout<<"Brain Melt\n";
            return;
        }
    }
    sort(all(edg));
    if(edg[0].first==edg[m-1].first){
        cout<<"2\n";
        return;
    }
    fore(i,0,m){
        if(edg[i].first!=edg[0].second&&edg[i].second!=edg[0].second){
            cout<<"Many\n";
            return;
        }
    }
    cout<<"2\n";
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
