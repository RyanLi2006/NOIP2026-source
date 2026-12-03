#include<bits/stdc++.h>
using namespace std;
const int N=500009;
int c,_,n,q,x[N],a[N];
long long s[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    for(cin>>c>>_;_--;){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++){
            long long b,r;
            int y;
            cin>>b>>y>>r;
            if(y>x[n]){cout<<b;if(i!=q)cout<<' ';continue;}
            int L=upper_bound(x+1,x+n+1,y)-x,R=L-1;
            while(1){
                // cout<<L-1<<' '<<R+1<<" "<<x[L-1]<<' '<<x[R+1]<<'\n';
                if(b<a[R+1]&&b<a[L-1])break;
                int fo;
                if((r-=x[fo=R+1]-y)<0)break;
                y=x[fo];
                int k=0;
                while(1){
                    if(b<a[fo]){R=fo-1;break;}
                    b+=a[fo];
                    if(fo>=n){k=1;break;}
                    if((r-=(x[++fo]-y))<0)break;
                    y=x[fo];
                }
                if(k||r<0)break;
                if((r-=y-x[fo=L-1])<0)break;
                y=x[fo];
                k=0;
                while(1){
                    if(b<a[fo]){L=fo+1;break;}
                    b+=a[fo];
                    if(fo<=1){k=1;break;}
                    if((r-=y-x[--fo])<0)break;
                    y=x[fo];
                }
                if(k||r<0)break;
            }
            cout<<b;if(i!=q)cout<<' ';
        }
        cout<<'\n';
    }
}