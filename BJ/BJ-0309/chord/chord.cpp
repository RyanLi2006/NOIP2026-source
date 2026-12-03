#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,q,c;

int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}

void solve(){
    cin>>n>>m;
    if(n<m) swap(n,m);
    int d=n-m,ans=n*m/gcd(n,m);
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            int pn=((n+i-1)/i)*i,pm=((m+i-1)/i)*i;
            ans=min(ans,pn*pm/i);
            //cout<<i<<' '<<pn*pm/i<<'\n';
            int pi=d/i;
            pn=((n+pi-1)/pi)*pi,pm=((m+pi-1)/pi)*pi;
            ans=min(ans,pn*pm/pi);
            //cout<<pi<<' '<<pn*pm/pi<<'\n';
        }
    }
    cout<<ans<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>q;
    while(q--){
        solve();
    }
    return 0;
}
