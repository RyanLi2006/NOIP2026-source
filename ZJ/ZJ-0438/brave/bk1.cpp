#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=5e5+5;
int n,q,a[N],v[30][N];
ll x[N],s[N];
void _main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(int j=0;j<30;j++)for(int i=1;i<=n;i++)v[j][i]=v[j][i-1]+(__lg(a[i])>=j);
    for(int i=1;i<=q;i++){
        ll b,r;int y,o=0,pl=0,pr=0,L,R,d;
        cin>>b>>y>>r,L=R=y;
        while(r>0&&b<=1e9){
            d=__lg(b);
            if(o){
                int p=lower_bound(x+1,x+n+1,L)-x-1;
                cerr<<p<<'\n';
                if(p==0)break;
                r-=y-x[p],y=x[p];
                if(r<0)break;
                if(b<a[p]){
                    o=0;
                    if(p==pl)break;
                    pl=p;continue;
                }else b+=a[p],L=x[p];
                if(p==1)break;
                int t=max(lower_bound(x+1,x+p+1,y-r)-x,lower_bound(v[d]+1,v[d]+p,v[d][p-1])-v[d]);
                if(t==p)break;
                r-=x[p]-x[t],y=x[t],b+=s[p-1]-s[t];
                if(b<a[t]){o=0,pl=t,L=x[t+1];continue;}
                else b+=a[t],L=x[t];
            }else{
                int p=upper_bound(x+1,x+n+1,R)-x;
                cerr<<p<<'\n';
                if(p==n+1)break;
                r-=x[p]-y,y=x[p];
                if(r<0)break;
                if(b<a[p]){
                    o=1;
                    if(p==pr)break;
                    pr=p;continue;
                }else b+=a[p],R=x[p];
                if(p==n)break;
                int t=min(upper_bound(x+p,x+n+1,y+r)-x-1,lower_bound(v[d]+p+1,v[d]+n+1,v[d][p]+1)-v[d]);
                if(t==p)break;
                r-=x[t]-x[p],y=x[t],b+=s[t-1]-s[p];
                if(b<a[t]){o=1,pr=t,R=x[t-1];continue;}
                else b+=a[t],R=x[t];
            }
        }
        if(b>1e9){
            if(o){
                int p=lower_bound(x+1,x+n+1,L)-x-1,t=lower_bound(x+1,x+p+1,y-r)-x;
                b+=s[p]-s[t-1];
            }else{
                int p=upper_bound(x+1,x+n+1,R)-x,t=upper_bound(x+p,x+n+1,y+r)-x-1;
                b+=s[t]-s[p-1];
            }
        }
        cout<<b<<' ';
    }cout<<'\n';
}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t=1;cin>>c>>t;
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ brave.cpp -o brave -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ brave.cpp -o brave -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ brave.cpp -o brave -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ brave.cpp -o brave -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -g
*/