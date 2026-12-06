#include<bits/stdc++.h>
#include<assert.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;
vector<vector<int>>adj(3*100005);
vector<int>anc(3*100005);
int par=-1,curr_anc=-1;

void dfs(int v,int p){
    anc[v]=curr_anc;
    for(int u:adj[v]){
        if(v==par-1){
            curr_anc=u;
        }
        if(u!=p){
            dfs(u,v);
        }
    }
}

void solve(){
    int n;
    cin>>n;
    fore(i,0,n){
        adj[i].clear();
    }
    fore(i,0,n-1){
        int u,v;
        cin>>u>>v;
        u--;v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    if(n%2==0){
        cout<<n+1<<nl;
        return;
    }
    for(int k:{n,n+1,n+2}){
        fore(i,0,n){
            anc[i]=-1;
        }
        if(k==n)par=n;
        if(k==n+1)par=(n+1)/2;
        if(k==n+2)par=1;
        curr_anc=par-1;
        dfs(par-1,-1);
        fore(i,1,n+1){
            if(i!=k-i&&1<=k-i&&k-i<=n&&anc[i-1]!=anc[k-i-1]){
                assert((i!=par)&&(k-i!=par));
                cout<<k<<nl;
                return;
            }
        }
    }
    cout<<n<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}

// 5 4 3 2 1
// 1 2 3 4 5 
