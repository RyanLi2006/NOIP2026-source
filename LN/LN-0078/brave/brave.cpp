#include <bits/stdc++.h>
using namespace std;

#define int long long
#define mid ((l+r)>>1)
// #define inf 0x3f3f3f3f

int c,t,n,q,b,y,r;
int a[500010],x[500010];
int pre[500010],sum[500010];
bool vis[500010];
// int suma[500010],sumb[500010];

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>t;
    while (t--) {
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        // sum1[0]=sum1[n+1]=0;
        // for (int i=1;i<=n;i++) sum1[i]=sum1[i-1]+a[i];
        // for (int i=n;i;i--) sum2[i]=sum2[i+1]+a[i];
        for (int i=1;i<=q;i++) {
            for (int i=1;i<=n;i++) pre[i]=sum[i]=0;
            cin>>b>>y>>r;
            int dir=1;
            while (r>0) {
                int pos=(dir==1 ? upper_bound(x+1,x+n+1,y)-x : lower_bound(x+1,x+n+1,y)-x-1);
                int pos2=(dir==1 ? n : 1);
                pre[pos]=sum[pos]=a[pos];
                // pre[pos2]=sum[pos2]=inf;
                if (pre[pos]>b) pos2=pos;
                for (int j=pos+dir;j<=n && j && pos!=pos2;j+=dir) {
                    sum[j]=a[j]+sum[j-dir];
                    pre[j]=a[j]-sum[j-dir];
                    // cout<<"deb1:"<<sum[j]<<" "<<pre[j]<<" "<<b<<"\n";
                    if (pre[j]>b) {pos2=j;break;}
                }
                if (pos2==n || pos2==1) b+=sum[min(pos2,y+r)];
                // if (pre[pos]>b) pos2=pos;
                // cout<<"deb:"<<pre[pos]<<" "<<b<<"\n";
                else if (pos!=pos2) b+=sum[min(pos2-dir,y+r)];
                r-=abs(x[min(pos2,y+r)]-y);
                y=x[min(pos2,y+r)];
                dir*=-1;
                // cout<<"deb:"<<sum[pos]<<" "<<pre[pos]<<"\n";
                // cout<<"deb:"<<pos<<" "<<pos2<<"\n";
                // cout<<"deb:"<<b<<" "<<r<<" "<<y<<"\n";
                if (pos2==n or vis[pos2]) break;
                vis[pos2]=true;
            }
            cout<<b<<" ";
            // cout<<"deb:\n";
        }
        cout<<"\n";
    }

    return 0;
}