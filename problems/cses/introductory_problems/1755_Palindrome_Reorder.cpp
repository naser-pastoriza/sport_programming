#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    string s;
    cin>>s;
    vector<int>a(30);
    for(char c:s){
        a[c-'A']++;
    }
    int idx=-1;
    fore(i,0,30){
        if(a[i]%2){
            if(idx==-1){
                idx=i;
            }else{
                cout<<"NO SOLUTION\n";
                return;
            }
        }
    }
    string ans;
    fore(i,0,30){
        ans+=string(a[i]/2,'A'+i);
    }
    cout<<ans;
    if(idx!=-1){
        cout<<char('A'+idx);
    }
    reverse(all(ans));
    cout<<ans<<nl;
}

int main(){iO
    solve();
    return 0;
}