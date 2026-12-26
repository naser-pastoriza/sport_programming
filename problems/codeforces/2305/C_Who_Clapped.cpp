#include<bits/stdc++.h>
#include<assert.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    int n;
    cin>>n;
    vector<int>v(n);
    fore(i,0,n){
        cin>>v[i];
    }
    if(n==1){
        cout<<"1\n";
        return;
    }
    fore(i,0,n-1){
        if(abs(v[i]-v[i+1])>1){
            cout<<"-1\n";
            return;
        }
    }
    int ans=0;
    if(v[0]<v[1]+1){
        ans++;
    }
    fore(i,1,n-1){
        if(v[i]<min(v[i-1],v[i+1])+1){
            ans++;
        }
    }
    if(v[n-1]<v[n-2]+1){
        ans++;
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