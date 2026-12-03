#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL gcd(LL x,LL y){
    return !y?x:gcd(y,x%y);
}
LL lcm(LL x,LL y){
    return x*y/gcd(x,y);
}
LL solve(LL x,LL y,LL gcd){
    LL p=min(x%gcd,y%gcd),k=0;
    if(p) k=gcd-p;
    return (x+k)/gcd*(y+k);
}
void solve(){
    LL x,y;cin>>x>>y;
    if(x<y) swap(x,y);
    if(x==y){
        cout<<x<<'\n';
        return;
    }
    LL t=x-y,ans=x*y;
    for(LL i=1;i*i<=t;i++) if(t%i==0) ans=min(ans,solve(x,y,i)),ans=min(ans,solve(x,y,t/i));
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}