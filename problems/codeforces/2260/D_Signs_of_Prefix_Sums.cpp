#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) (int)(a).size()
#define all(a) a.begin(),a.end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

typedef long long tint;

void solve(){
    tint n;
    string s;
    cin>>n>>s;
    if(s[0]=='0'){
        cout<<"-1\n";
        return;
    }
    fore(i,0,n-1){
        auto t=s.substr(i,2);
        if(t=="00"){
            cout<<"-1\n";
            return; 
        }
    }
    fore(i,0,n-3){
        auto t=s.substr(i,4);
        if(t=="+--+"||t=="-++-"){
            cout<<"3\n";
            return;
        }
    }
    fore(i,0,n-1){
        auto t=s.substr(i,2);
        if(t=="+-"||t=="-+"){
            cout<<"2\n";
            return;
        }
    }
    int c=0;
    fore(i,0,n){
        if(s[i]=='0'){
            if(c%2){
                c=0;
            }else{
                cout<<"2\n";
                return;
            }
        }else{
            c++;
        }
    }
    cout<<"1\n";
}

int main(){iO
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}