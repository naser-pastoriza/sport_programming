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
    int k=0,m=0;
    fore(i,1,n+1){
        k|=i;
        m^=i;
    }
    m^=n^(2*n);
    int nax=30;
    while(((1<<nax)&m)==0){
        nax--;
    }
    vector<bool>ans(n);
    ans[n-1]=1;
    for(int j=nax;j>0;j--){
        if(((1<<j)&m)==0){
            int p=(1<<(j-1));
            m^=2*p;
            m^=p;
            ans[p-1]=1;
        }
    }
    int mm=0;
    fore(i,1,n+1){
        if(ans[i-1]){
            mm^=(2*i);
        }else{
            mm^=i;
        }
    }
    assert(m==mm);
    assert(mm>=2*k);   
    for(int a:ans){
        cout<<a<<' ';
    }
    cout<<nl;
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
 