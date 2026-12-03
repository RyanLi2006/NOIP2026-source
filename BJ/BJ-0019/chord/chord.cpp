#include <bits/stdc++.h>
#define int long long
#define rep(i,a,b,c)    for(int i=(a);i<=(b);i+=(c))
#define per(i,a,b,c)    for(int i=(a);i>=(b);i-=(c))
#define pb push_back

using namespace std;

const int inf=(sizeof(int)==4?0x3f3f3f3f:0x3f3f3f3f3f3f3f3f);

template<typename T>void chkmin(T&a,const T&b){    a=(a<b?a:b);}
template<typename T>void chkmax(T&a,const T&b){    a=(a>b?a:b);}

// struct BIT{
    // int num[maxn*]
// };

void solve(){
    int a,b;cin>>a>>b;
    if(a<b) swap(a,b);
    // int d=a-b;
    if(a==b)  return cout<<a<<"\n",void(0);
    int d=a-b;
    // int k=(a+d-1)/d;
    int ans=a*b/__gcd(a,b);
    for(int k=1;k*k<=d;k++) if(d%k==0){
        int ta=(a+k-1)/k,tb=(b+k-1)/k;
        chkmin(ans,ta/__gcd(ta,tb)*tb*k);
        int ok=d/k;
        ta=(a+ok-1)/ok,tb=(b+ok-1)/ok;
        chkmin(ans,ta/__gcd(ta,tb)*tb*ok);
    }
    cout<<ans<<'\n';
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--)  solve();
    return 0;
}