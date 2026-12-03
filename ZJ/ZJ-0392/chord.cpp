#include <bits/stdc++.h>
using namespace std;
#define int long long
// bool memf1;
int a,b;
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    int w=a-b;
    int ans=a*b/__gcd(a,b);
    for(int i=1;i*i<=w;i++){
        if(w%i!=0) continue;
        int x=i,y=w/i;
        int k1=a/y+1-!!(a%y==0);
        int k2=b/y+1-!!(b%y==0);
        if(k1-x<k2) k1=k2+x;
        else k2=k1-x;
        ans=min(ans,k1*k2*y);
        // cout<<i<<'?';
        // cout<<k1<<' '<<k2<<' '<<y<<'|';
        y=i,x=w/i;
        k1=a/y+1-!!(a%y==0);
        k2=b/y+1-!!(b%y==0);
        if(k1-x<k2) k1=k2+x;
        else k2=k1-x;
        ans=min(ans,k1*k2*y);
        // cout<<k1<<' '<<k2<<' '<<y<<'\n';
    }
    cout<<ans<<'\n';
}
// bool memf2;
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    // cout<<'?';
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // clock_t _st=clock();
    int C,T;cin>>C>>T;
    while(T--) solve();
    // clock_t _ed=clock();
    // cerr<<((_ed-_st)/(1.0*CLOCKS_PER_SEC))<<'\n';
    // cerr<<((&memf2-&memf1)*1.0)/1024/1024<<"MB\n";
    return 0;
}