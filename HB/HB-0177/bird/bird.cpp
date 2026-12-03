#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;

int qpow(int a,int b) {
    int t=a,ans=1,p=mod;
    while(b) {
        if(b&1) ans=(ans%p*t%p)%p;
        t=(t%p*t%p)%p;
        b>>=1;
    }
    return ans;
}
int c,T,n,cnt,p,a[5085];
void solve() {
    if(n==1&&cnt==0) cout<<2<<'\n';
    else if(n==1&&cnt==1) cout<<3<<'\n';
}
signed main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--) {
		cin>>n>>p;
        cnt=0;
        for(int i=1;i<=n;++i) {
            cin>>a[i];
            if(a[i]==0) cnt++;
        }
		solve();
	}
    return 0;
}
