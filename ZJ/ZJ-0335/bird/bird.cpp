#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int MOD=1e9+7;
const int N=27;
const int P=471;
int a[N];
int cur[N];

int n,p,sum,ans;
int qpow(int a,int b) {
    int res=1;
    while (b) {
        if (b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}
ull Has() { 
    ull ret=0;sum=0;
    for (int i=1;i<=n;i++) {
        ret=ret*P+cur[i];
        sum+=cur[i];
    }
    return ret;
}
unordered_set <ull> S;
void dfs() {
    
    ull hs=Has();
    // cerr<<"hs:"<<hs<<endl;
    if (S.find(hs)!=S.end()) return;
    S.insert(hs);
    // for (int i=1;i<=n;i++) {
    //     cerr<<cur[i]<<' ';
    // }
    // cerr<<endl;
    ans=(ans+qpow(p,sum))%MOD;
    for (int i=1;i<=n;i++) {
        for (int l=1;l<=i;l++) {
            for (int r=i;r<=n;r++) {
                int tmp[N];
                for (int jj=l;jj<=r;jj++) tmp[jj]=cur[jj];
                for (int j=l;j<=r;j++) cur[j]=i;
                dfs();
                for (int jj=l;jj<=r;jj++) cur[jj]=tmp[jj];
            }
        }
    }
}
void work() {
    cin>>n>>p;ans=0;S.clear();
    for (int i=1;i<=n;i++) cin>>a[i],cur[i]=a[i];
    dfs();
    cout<<ans<<'\n';
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--) work();
}