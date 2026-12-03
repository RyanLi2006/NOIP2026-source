#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
int a[500005];
int p[500005];
int sum[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
        sum[n+1]=sum[n];
        for(int i=1;i<=n;i++) cin>>p[i];
        p[0]=0xc0c0c0c0c0c0c0c0;
        p[n+1]=0x3f3f3f3f3f3f3f3f;
        int mx=0;
        for(int i=1;i<=n;i++) mx=max(mx,a[i]);
        while(q--){
            int b,y,t;
            cin>>b>>y>>t;
            int dir=1,pre=y,l,r;
            l=upper_bound(p+1,p+n+1,y)-p;
            r=upper_bound(p+1,p+n+1,y)-p-1;
            while(t>0){
                int nx,dis;
                if(dir==1) nx=++r;
                else nx=--l;
                if(nx<=0||nx>n) break;
                dis=abs(p[nx]-pre);
                pre=p[nx];
                if(dis>t) break;
                if(a[nx]>b){
                    dir^=1;
                    continue;
                }
                t-=dis;
                b+=a[nx];
                if(b>=mx){
                    if(dir){
                        int pos=upper_bound(p+r+1,p+n+2,pre+t)-p-1;
                        b+=sum[pos]-sum[r];
                    }
                    else{
                        int pos=lower_bound(p,p+l,pre-t)-p;
                        b+=sum[l-1]-sum[pos-1];
                    }
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}