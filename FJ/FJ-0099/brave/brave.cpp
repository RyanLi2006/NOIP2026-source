#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
#define gc getchar
#define ll long long
#define re register int
#define rl register ll
#define il inline
using namespace std;
const int MN=6e5+5;
ll n,q,a[MN],x[MN],s[MN],rt[MN],s1[21][MN],s2[21][MN],sx[MN];
il ll read(){ll x=0,f=1;char ch=gc();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=gc();}while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=gc();}return x*f;}
il void write(rl x){if(x<0){putchar('-');write(-x);return;}if(x>9)write(x/10);putchar('0'+x%10);}
il ll query1(rl l, rl r){ll g=__lg(r-l+1);return max(s1[g][l],s1[g][r-(1<<g)+1]);}
il ll query2(rl l, rl r){ll g=__lg(r-l+1);return max(s2[g][l],s2[g][r-(1<<g)+1]);}
il void solve9(){
    n=read();q=read();
    for(re i=1; i<=n; ++i) s[i]=s[i-1]+(a[i]=read());
    for(re i=1; i<=n; ++i) x[i]=read();
    x[0]=x[1];
    while(q--){
        ll b=read(),y=read(),t=read(),p=lower_bound(x+1,x+1+n,y)-x,l=p,r=p-1;
        if(y>x[n]){write(b);putchar(' ');continue;}
        if(r)t+=y-x[r];else{t-=x[1]-y;}
        while(1){
            ll xl=l,xr=r;
            while(r+1<=n&&b>=a[r+1]&&t>=x[r+1]-x[r]) b+=a[r+1],t-=x[r+1]-x[r],++r;
            if(r==n) break;
            if(b>=a[r+1]&&t<x[r+1]-x[r]) break;
            t-=x[r+1]-x[r];
            if(t<x[r+1]-x[l]) break;
            t-=x[r+1]-x[l];
            while(l-1>=1&&b>=a[l-1]&&t>=x[l]-x[l-1]) b+=a[l-1],t-=x[l]-x[l-1],--l;
            if(l==1) break;
            if(b>=a[l-1]&&t<x[l]-x[l-1]) break;
            t-=x[l]-x[l-1];
            if(t<x[r]-x[l-1]) break;
            t-=x[r]-x[l-1];
            if(l==xl&&r==xr) break;
        }
        write(b);putchar(' ');
    }putchar('\n');
}
il ll calc2(rl x, rl l, rl r){
    while(l<r){
        ll mid=l+r>>1;
        if(query2(l,mid)<=x) l=mid+1;
        else r=mid;
    }
    return l;
}
il ll calc1(rl x, rl l, rl r){
    while(l<r){
        ll mid=l+r>>1;
        if(query1(mid,r)<=x) r=mid-1;
        else l=mid;
    }
    return l;
}
il ll calc(rl ss, rl l, rl r){
    while(l<r){
        ll mid=l+r>>1;
        if(ss>=x[r]-x[mid]) l=mid+1;
        else r=mid;
    }
    return l;
}
il void solve(){
    for(re i=0; i<21; ++i) for(re j=1; j<=n; ++j) s1[i][j]=s2[i][j]=0;
    n=read();q=read();
    for(re i=1; i<=n; ++i) s[i]=s[i-1]+(a[i]=read());
    for(re i=1; i<=n; ++i) x[i]=read(),sx[i]=-x[i];
    for(re i=1; i<=n; ++i) s1[0][i]=a[i]-s[i-1],s2[0][i]=a[i]+s[i];
    for(re i=1; i<21; ++i) for(re j=1; j<=n; ++j) s1[i][j]=max(s1[i-1][j],s1[i-1][j+(1<<i-1)]),s2[i][j]=max(s2[i-1][j],s2[i-1][j+(1<<i-1)]);
    while(q--){
        ll b=read(),y=read(),t=read(),p=lower_bound(x+1,x+1+n,y)-x,l=p,r=p-1;
        // if(y>x[n]){write(b);putchar(' ');continue;}
        if(r)t+=y-x[r];else{t-=x[1]-y;}
        while(1){
            ll xl=l,xr=r;r=calc1(b-s[r-1],r+1,n+1)-1;
            // cout<<"q"<<r<<'\n';break;
            if(t<=x[r]-x[l-1]){
                ll pos=upper_bound(x+l-1,x+r+1,t+x[l-1])-x-1;
                r=pos;
                break;
            }
            t-=x[r]-x[l-1];
            if(r==n) break;
            if(t<x[r+1]-x[l]+x[r+1]-x[r]) break;
            t-=x[r+1]-x[l]+x[r+1]-x[r];
            l=calc2(b+s[l-1],0,l-1)+1;
            if(t<=x[r+1]-x[l]){
                ll pos=calc(t,l,r+1);l=pos;
                break;
            }
            t-=x[r+1]-x[l];
            if(l==1) break;
            if(t<x[r]-x[l-1]+x[l]-x[l-1]) break;
            t-=x[r]-x[l-1]+x[l]-x[l-1];
            if(l==xl&&r==xr) break;
        }
        write(b+s[r]-s[l-1]);putchar(' ');
    }putchar('\n');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll cid=read(),T=read();
    if(cid<=9) while(T--)solve9();
    else while(T--) solve();
    return 0;
}//261128