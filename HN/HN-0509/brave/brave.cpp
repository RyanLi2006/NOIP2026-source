#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],pre[N],nxt[N],tj[N],sum[N];
signed main() {    
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >>c>>t;
    while (t--) {
        cin >>n>>q;
        for (int i=1;i<=n;i++) cin >>a[i],tj[i]=0;
        for (int i=1;i<=n;i++) cin >>x[i],pre[i]=i-1,nxt[i]=i+1,sum[i]=sum[i-1]+a[i];
        for (int i=1;i<=n;i++) tj[i]=max(tj[i-1],a[i]-sum[i-1]);
        while (q--) {
            int b,y,R;
            cin >>b>>y>>R;
            if (15<=c&&c<=17) {
                int p=upper_bound(tj+1,tj+n+1,b)-tj-1,q=upper_bound(x+1,x+n+1,y+R)-x-1;
                cout <<(b+sum[min(p,q)])<<" ";
                continue;
            }
            int i=upper_bound(x+1,x+n+1,y)-x;
            for (int i=1;i<=n;i++) pre[i]=i-1,nxt[i]=i+1;
            R-=x[i]-y;
            while (1) {
                for (;i<=n&&b>=a[i]&&R>=0;R-=x[nxt[i]]-x[i],i=nxt[i]) {
                    b+=a[i];
                    pre[nxt[i]]=pre[i],nxt[pre[i]]=nxt[i];
                }  
                R-=x[i]-x[pre[i]];
                if (i==n+1||R<=0||pre[i]==0||a[pre[i]]>b) break;
                i=pre[i];
                for (;i>=1&&b>=a[i]&&R>=0;R-=x[i]-x[pre[i]],i=pre[i]) {
                    b+=a[i];
                    pre[nxt[i]]=pre[i],nxt[pre[i]]=nxt[i];
                }
                R-=x[nxt[i]]-x[i];
                if (i==0||R<=0||nxt[i]==n+1||a[nxt[i]]>b) break;
                i=nxt[i];
            }
            cout <<b<<" ";
        }
        cout <<"\n";
    }
    return 0;
}   
// g++ brave.cpp -o brave -std=c++14 -O2 -Wall -Wextra -Wshadow      
