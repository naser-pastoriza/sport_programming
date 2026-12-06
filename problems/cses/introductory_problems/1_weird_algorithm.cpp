#include<bits/stdc++.h>
using namespace std;

typedef long long tint;

#define nl '\n'
#define fore(i,a,b) for(tint i=(a);i<(b);i++)
#define sz(a) ((int)(a).size())
#define all(a) (a).begin(),(a).end()
#define iO ios::sync_with_stdio(0);cin.tie(0);

void solve(){
    tint n;
    cin>>n;
    while(true){
        cout<<n<<' ';
        if(n==1)break;
        if(n%2){
            n=3*n+1;
        }else{
            n=n/2;
        }
    }
}

int main(){iO
    solve();
    return 0;
}