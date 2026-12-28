#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

bool bi;
vector<vector<int>>adj(200005);
vector<int>color(200005),cnt(2);

void dfs(int v,int c){
    cnt[c]++;
    color[v]=c;
    for(int u:adj[v]){
        if(color[u]==color[v]){
            bi=false;
        }
        if(color[u]==-1){
            dfs(u,c^1);
        }
    }
}

void solve(){
    int n,m;
    cin>>n>>m;
    fore(i,0,n){
        adj[i].clear();
        color[i]=-1;
    }
    fore(_,0,m){
        int u,v;
        cin>>u>>v;
        u--;v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int ans=0;
    fore(i,0,n){
        if(color[i]==-1){
            bi=true;
            cnt={0,0};
            dfs(i,0);
            if(bi){
                ans+=max(cnt[0],cnt[1]);
            } 
        }
    }
    cout<<ans<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}