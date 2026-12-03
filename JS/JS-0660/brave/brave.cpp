#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
const int N=5e5+5;
int a[N],x[N],f[N];
int flag[N];
void solve(){
    cin>>n>>q;
    for (int i=1;i<=n;++i)
        cin>>a[i];
    for (int i=1;i<=n;++i)
        cin>>x[i];
    for (int i=1;i<=q;++i){
        fill(flag+1,flag+n+1,0);
        for (int j=1;j<=n;++j)
            f[j]=a[j];
        int b,y,r;
        cin>>b>>y>>r;
        int p=lower_bound(x+1,x+n+1,y)-x,d=1;
        while(r>0&&p<=n&&p>=1&&(flag[p]<=n/2||!f[p])){
            // cerr<<p<<endl;
            r-=abs(y-x[p]);
            if(r<0) break;
            y=x[p];
            ++flag[p];
            if(b>=f[p]){
                b+=f[p];
                f[p]=0;
            }
            else d^=1;
            if(d) ++p;
            else --p;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}