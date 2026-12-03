#include<bits/stdc++.h>
#define int long long
using namespace std;
const __int128 INF=1e18;
int c,T,a,b,ans;
int calc(int g){
    int x=((-a)%g+g)%g;
    __int128 res=(__int128)(a+x)*(b+x)/g;
    return min(res,INF);
}
void solve(){
    cin>>a>>b;ans=a*b/__gcd(a,b);
    int c=abs(a-b);
    for(int i=1;i*i<=c;i++){
        if(c%i) continue;
        ans=min(ans,min(calc(i),calc(c/i)));
    }
    cout<<ans<<'\n';
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)solve();
    return 0;
}