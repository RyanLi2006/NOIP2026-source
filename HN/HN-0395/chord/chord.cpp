#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t;
int n,m;
int ans;
void check(int x){
    int v=x-(n%x);
    ans=min(ans,(n+v)*(m+v)/x);
}
void solve(){
    cin>>n>>m;
    ans=n*m/__gcd(n,m);
    if(n>m) swap(n,m);
    int d=m-n;
    for(int i=1;i*i<=d;i++){
        if(d%i) continue;
        check(i);check(d/i);
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>t;
    while(t--) solve();
}
