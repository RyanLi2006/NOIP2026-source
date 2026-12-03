#include<bits/stdc++.h>
#define int long long
#define ls (p<<1)
#define rs (p<<1|1)
#define mid ((l+r)>>1)
using namespace std;
const int N=5e5+5,F=1e18;
int C,T,n,q,a[N],x[N],s[N];
int gcd(int x,int y){
    return y==0?x:gcd(y,x%y);
}
struct SEG1{
    int mx[N<<2];
    void bd(int p,int l,int r){
        if(l==r){mx[p]=a[l]-s[l-1];return;}
        bd(ls,l,mid),bd(rs,mid+1,r);
        mx[p]=max(mx[ls],mx[rs]);
    }int ask(int p,int l,int r,int L,int R,int w){
        if(L>R)return n+1;
        if(R<l||L>r)return n+1;
        if(mx[p]<=w)return n+1;
        if(l==r)return l;
        int res=ask(ls,l,mid,L,R,w);
        if(res==n+1)return ask(rs,mid+1,r,L,R,w);
        return res;
    }
}tr;
struct SEG2{
    int mx[N<<2];
    void bd(int p,int l,int r){
        if(l==r){mx[p]=a[l]+s[l];return;}
        bd(ls,l,mid),bd(rs,mid+1,r);
        mx[p]=max(mx[ls],mx[rs]);
    }int ask(int p,int l,int r,int L,int R,int w){
        if(L>R)return 0;
        if(R<l||L>r)return 0;
        if(mx[p]<=w)return 0;
        if(l==r)return r;
        int res=ask(rs,mid+1,r,L,R,w);
        if(res==0)return ask(ls,l,mid,L,R,w);
        return res;
    }
}tl;
int gets(int l,int r){
    r=min(r,n);
    l=max(l,1ll);
    if(l>r)return 0;
    return s[r]-s[l-1];
}void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i)
        cin>>a[i],s[i]=s[i-1]+a[i];
    x[0]=-F,x[n+1]=F;
    a[0]=a[n+1]=0;
    for(int i=1;i<=n;++i)
        cin>>x[i];
    tl.bd(1,1,n),tr.bd(1,1,n);
    for(int cur,y,t,l,r,op;q;--q){
        cin>>cur>>y>>t;
        r=lower_bound(x,x+n+2,y)-x;
        l=r-1;
        op=1;
        bool cl=1,cr=1;
        // cout<<l<<' '<<r<<' ';
        while(1){
            if(!cl&&!cr)break;
            if(op==1){
                int R=tr.ask(1,1,n,r,n,cur-s[r-1]);
                if(x[R]-y>=t){
                    int z=upper_bound(x,x+n+2,y+t)-x-1;
                    // cout<<z<<' ';
                    cur+=gets(r,z-1);
                    if(z>=r&&cur>=a[z])cur+=a[z];
                    break;
                }
                cur+=gets(r,R-1);
                cr=(R>r);
                t-=x[R]-y;
                y=x[R];
                if(R>n)break;
                else r=R,op^=1;
            }else{
                int L=tl.ask(1,1,n,1,l,cur+s[l]);
                if(y-x[L]>=t){
                    int z=lower_bound(x,x+n+2,y-t)-x;
                    cur+=gets(z+1,l);
                    if(z<=l&&cur>=a[z])cur+=a[z];
                    break;
                }
                cur+=gets(L+1,l);
                cl=(L<l);
                t-=y-x[L];
                y=x[L];
                if(L<1)break;
                else l=L,op^=1;
            }
        }cout<<cur<<(q==1?'\n':' ');
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(cin>>C>>T;T;--T)solve();
    return 0;
}