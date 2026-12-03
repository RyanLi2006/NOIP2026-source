#include<bits/stdc++.h>
#define int long long
#define i128 __int128
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se second
using namespace std;
const int Inf=(int)(1e18)+7;
int cid,tc,a,b,delta,ans=Inf;
i128 gcd(i128 x,i128 y){
    if(y==0) return x;
    return gcd(y,x%y);
}
void check(int x){ // first kx (>=a)
    i128 num=(a+x-1)/x*x-a;
    i128 A=a+num,B=b+num;
    i128 res=A*B/gcd(A,B);
    if(res<ans) ans=res;
}
void fndiv(){
    for(int i=1;i*i<=delta;i++){
        if(delta%i==0){
            check(i);check(delta/i);
        }
    }
}
void solve(){
    ans=Inf;
    cin>>a>>b;
    if(a<b) swap(a,b);
    delta=a-b;
    if(delta==0){
        cout<<a<<'\n';return;
    }
    ans=min(ans,(int)(a*b/gcd(a,b)));
    fndiv();
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cid>>tc;
    while(tc--) solve();
    return 0;
}