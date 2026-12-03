#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace rp{
    void slow() {
        ios::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
    }
    void calc() {
        int n,m;
        cin>>n>>m;
        if(n>m) swap(n,m);
        if(m%n==0) {
            cout<<m<<'\n';
            return;
        }
        int t=m-n,ans=LONG_MAX;
        for(int i=1;i*i<=t;i++){
            if(t%i) continue;
            if(n%i==0) {
                ans=min(ans,n*m/i);
            }else {
                int tk=n%i;
                tk=i-tk;
                ans=min(ans,(n+tk)*(m+tk)/i);
            }
            int j=i;
            i=t/i;
            if(n%i==0) {
                ans=min(ans,n*m/i);
            }else {
                int tk=n%i;
                tk=i-tk;
                ans=min(ans,(n+tk)*(m+tk)/i);
            }
            i=j;
        }
        cout<<ans<<'\n';
    }
    void main() {
        freopen("chord.in","r",stdin);                  //freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);                //freopen("chord.out","w",stdout);
        int c,t;
        cin>>c>>t;
        while(t--) calc();
    }
}
signed main() {
    rp::main();
}
