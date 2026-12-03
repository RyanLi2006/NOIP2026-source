#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define mxn 500003
#define md 1000000007
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rept(i,a,b) for(int i=(a);i<(b);++i)
#define drep(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
inline ll read(){
    ll x=0;bool fl=0;char c=getchar();
    while(!isdigit(c)){if(c=='-')fl=1;c=getchar();}
    while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return fl?-x:x;
}
int T,n,q,lg[mxn];
ll a[mxn],x[mxn],d[mxn],f1[20][mxn],f2[20][mxn];
inline ll ask1(int l,int r){
    int k=lg[r-l+1];
    return max(f1[k][l],f1[k][r-(1<<k)+1]);
}
inline ll ask2(int l,int r){
    int k=lg[r-l+1];
    return max(f2[k][l],f2[k][r-(1<<k)+1]);
}
void solve(){
    n=read(),q=read();
    rep(i,1,n)a[i]=read(),d[i]=d[i-1]+a[i];
    rep(i,1,n)x[i]=read();
    rep(i,2,n)lg[i]=lg[i>>1]+1;
    rep(i,1,n)f1[0][i]=a[i]-d[n]+d[i],f2[0][i]=a[i]-d[i-1];
    rept(k,1,20){
        rep(i,1,n-(1<<k)+1){
            f1[k][i]=max(f1[k-1][i],f1[k-1][i+(1<<(k-1))]);
            f2[k][i]=max(f2[k-1][i],f2[k-1][i+(1<<(k-1))]);
        }
    }
    ll b,y,rs;
    while(q--){
        b=read(),y=read(),rs=read();
        int p=upper_bound(x+1,x+n+1,y)-x,l=p-1,r=p,c=0;
        bool fl=1;
        while(rs){
            if(fl){
                if(r>n)break;
                int L=r-1,R=n;
                while(L<R){
                    int mid=(L+R+1)>>1;
                    if(ask2(r,mid)+d[r-1]<=b)L=mid;
                    else R=mid-1;
                }
                if(L==n||rs<x[L+1]-y){
                    int p=upper_bound(x+r,x+n+1,y+rs)-x-1;
                    b+=d[p]-d[r-1];
                    break;
                }
                b+=d[L]-d[r-1];
                rs-=x[L+1]-y;
                y=x[L+1];
                fl=0;
                if(L==r-1)c++;
                else c=0;
                r=L+1;
            }else{
                if(!l)break;
                int L=1,R=l+1;
                while(L<R){
                    int mid=(L+R)>>1;
                    if(ask1(mid,l)+d[n]-d[l]<=b)R=mid;
                    else L=mid+1;
                }
                if(L==1||rs<y-x[L-1]){
                    int p=lower_bound(x+1,x+l+1,y-rs)-x;
                    b+=d[l]-d[p-1];
                    break;
                }
                b+=d[l]-d[L-1];
                rs-=y-x[L-1];
                y=x[L-1];
                fl=1;
                if(L==l+1)c++;
                else c=0;
                l=L-1;
            }
            if(c>1)break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(),T=read();
    while(T--)solve();
    return 0;
}