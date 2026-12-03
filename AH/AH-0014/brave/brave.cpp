#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
int n,q;
int a[N],s[N],b[N],c[N],x[N];
int f[20][N],g[20][N];
void solve()
{
    int i,j;cin>>n>>q;
    for(j=0;j<20;j++)
        for(i=0;i<=n+1;i++)f[j][i]=g[j][i]=1e18;
    
    for(i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],b[i]=a[i]-s[i-1],c[i]=a[i]+s[i],f[0][i]=b[i],g[0][i]=c[i];
    for(j=1;j<20;j++)
        for(i=1;i+(1<<j)-1<=n;i++)f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
            
    for(j=1;j<20;j++)
        for(i=n;i>=(1<<j);i--)g[j][i]=max(g[j-1][i],g[j-1][i-(1<<j-1)]);
    
    for(i=1;i<=n;i++)cin>>x[i];
    a[0]=1e18,a[n+1]=1e18;
    while(q--){
        int w,y,r;cin>>w>>y>>r;
        bool fl=1;
        int p=lower_bound(x+1,x+n+1,y)-x,q=0;
        if(x[p]-y>r){cout<<w<<' ';continue;}
        r-=x[p]-y,y=p;
        int la2=0,la=0;
        while(1){
            // cout<<w<<' '<<y<<' '<<r<<' '<<p<<' '<<q<<'\n';
            if(w==la&&la==la2){cout<<w<<' ';break;}
            la2=la,la=w;
            if(fl){
                int b=w-s[y-1];int pos=y;
                for(i=19;~i;i--)
                    if(f[i][y]<=b)y+=(1<<i);

                int t;y--;q=y;
                // cout<<y<<'\n';
                if(y==n)t=1e18;else t=x[y+1];
                if(t-x[pos]>r){
                    int q=upper_bound(x+1,x+n+1,x[pos]+r)-x-1;
                    cout<<w+s[q]-s[pos-1]<<' ';
                    break;
                }r-=t-x[pos],w+=s[y]-s[pos-1];
                t=x[y+1]-x[p-1];
                if(t>r){cout<<w<<' ';break;}
                r-=t,y=p-1,fl=0;
            }else{
                int b=w+s[y];int pos=y;
                for(i=19;~i;i--)
                    if(g[i][y]<=b)y-=(1<<i);

                int t;y++;p=y;
                // cout<<y<<'\n';
                if(y==1)t=-1e18;else t=x[y-1];
                if(x[pos]-t>r){
                    int q=lower_bound(x+1,x+n+1,x[pos]-r)-x;
                    cout<<w+s[pos]-s[q-1]<<' ';
                    break;
                }r-=x[pos]-t,w+=s[pos]-s[y-1];
                t=x[q+1]-x[y-1];
                if(t>r){cout<<w<<' ';break;}
                r-=t,y=q+1,fl=1;
            }
        }
    }cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int __,_;cin>>__>>_;
    while(_--)solve();
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/