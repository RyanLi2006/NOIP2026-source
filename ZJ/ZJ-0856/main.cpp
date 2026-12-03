#include<bits/stdc++.h>
using namespace std;

using ll=long long;
const int N=5e5+9;
const ll inf=0x3f3f3f3f3f3f3f3fll;
int n,q;
ll a[N],x[N],sum[N],f[N][25],g[N][25];

int main() {
    freopen("brave1.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T;cin>>C>>T;
    while(T--) {
        cin>>n>>q;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
            sum[i] = sum[i-1]+a[i];
            f[i][0] = a[i];
            g[i][0] = a[i];
        }
        a[n+1] = inf;
        for(int j=1;j<=20;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                f[i][j] = f[i][j-1]+sum[i+(1<<(j-1))-1]-sum[i-1]>=f[i+(1<<(j-1))][j-1]?
                          f[i][j-1]:f[i+(1<<(j-1))][j-1]-(sum[i+(1<<(j-1))-1]-sum[i-1]);
        for(int j=1;j<=20;j++)
            for(int i=n;i-(1<<j)+1>=1;i--)
                g[i][j] = g[i][j-1]+sum[i]-sum[i-(1<<(j-1))]>=g[i-(1<<(j-1))][j-1]?
                          g[i][j-1]:g[i-(1<<(j-1))][j-1]-(sum[i]-sum[i-(1<<(j-1))]);
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--) {
            ll b,y,r;cin>>b>>y>>r;
            while(r>0) {
                int ed=upper_bound(x+1,x+n+1,y)-x,st=ed;
                for(int j=20;j>=0;j--) if(ed+(1<<j)-1<=n&&f[ed][j]<=b) {
                    b += sum[ed+(1<<j)-1]-sum[ed-1];
                    ed += 1<<j;
                }
                ed--;
                for(int j=20;j>=0;j--) if(st-(1<<j)+1>=1&&g[st][j]<=b) {
                    b += sum[st]-sum[st-(1<<j)];
                    st -= 1<<j;
                }
                st++;
                ll tt=1ll*2*(x[ed]-x[st])+4;
                ll add=1ll*2*(sum[ed]-sum[st-1]);
                ll times=min(r/tt,add!=0?(a[ed+1]-b+add-1)/add:inf);
                if(times==0) {
                    b -= add; // 时间已经不打怪了，重新来算吧
                    ed=upper_bound(x+1,x+n+1,y)-x,st=ed;
                    int rr=upper_bound(x+1,x+n+1,y+r)-x-1;
                    for(int j=20;j>=0;j--) if(ed+(1<<j)-1<=rr&&f[ed][j]<=b) {
                        b += sum[ed+(1<<j)-1]-sum[ed-1];
                        ed += 1<<j;
                    }
                    ed--;
                    r -= x[ed]-x[st];
                    int ll=upper_bound(x+1,x+n+1,ed-r)-x;
                    for(int j=20;j>=0;j--) if(st-(1<<j)+1>=ll&&g[st][j]<=b) {
                        b += sum[st]-sum[st-(1<<j)];
                        st -= 1<<j;
                    }
                    st++;
                    break;
                } else {
                    b += (times-1)*add;
                    r -= times*tt;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

