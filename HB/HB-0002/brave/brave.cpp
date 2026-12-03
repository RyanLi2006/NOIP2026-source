#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
typedef long long ll;
ll mx1[N<<2],mx2[N<<2],s[N];
void build(int p,int l,int r){
    // cerr<<l<<' '<<r<<endl;
    if(l==r){
        mx1[p]=a[l]-s[l-1];
        mx2[p]=a[l]+s[l];
        return;
    }int mid=l+r>>1;
    build(p<<1,l,mid);build(p<<1|1,mid+1,r);
    mx1[p]=max(mx1[p<<1],mx1[p<<1|1]);
    mx2[p]=max(mx2[p<<1],mx2[p<<1|1]);
}
int query1(int p,int l,int r,int lim,ll v){//first >=lim mx1>v
    if(mx1[p]<=v||r<lim)return n+1;
    if(l==r)return l;
    int mid=l+r>>1,res=query1(p<<1,l,mid,lim,v);
    if(res<=n)return res;
    return query1(p<<1|1,mid+1,r,lim,v);
}
int query2(int p,int l,int r,int lim,ll v){
    // cerr<<l<<' '<<r<<' '<<lim<<' '<<v<<' '<<mx1[p]<<endl;
    if(mx2[p]<=v||l>lim)return 0;
    if(l==r)return l;
    int mid=l+r>>1,res=query2(p<<1|1,mid+1,r,lim,v);
    if(res)return res;
    return query2(p<<1,l,mid,lim,v);
}
template<class T>
void read(T&x){
    x=0;char c=getchar();
    bool fl=0;
    while(c<'0'||'9'<c){if(c=='-')fl=1;c=getchar();}
    while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
    if(fl)x=-x;
}
int solve(){
    read(n),read(q);
    for(int i=1;i<=n;i++)read(a[i]),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)read(x[i]);
    build(1,1,n);
    while(q--){
        ll b,t;int p;read(b),read(p),read(t);
        int l=lower_bound(x+1,x+1+n,p)-x-1,r=l+1;
        int ll=-1,rr=-1,o=1;
        // cerr<<l<<' '<<r<<endl;
        while(1){
            if(o){
                int pos=query1(1,1,n,r,b-s[r-1]);
                if(pos<=n&&x[pos]-p<=t){
                // cerr<<"QWQ:"<<t<<' '<<p<<' '<<s[pos-1]-s[r-1]<<endl;
                    t-=x[pos]-p;
                    p=x[pos];
                    b+=s[pos-1]-s[r-1];
                    r=pos;
                }else{
                    int r0=upper_bound(x+1,x+1+n,p+t)-x-1;
                    if(r0>=r)b+=s[r0]-s[r-1];
                    break;
                }
            }else{
                int pos=query2(1,1,n,l,b+s[l]);
                // cerr<<pos<<' '<<t<<' '<<b<<endl;
                if(pos&&p-x[pos]<=t){
                    t-=p-x[pos];p=x[pos];
                    b+=s[l]-s[pos];
                    l=pos;
                }else{
                    int l0=lower_bound(x+1,x+1+n,p-t)-x;
                    if(l>=l0)b+=s[l]-s[l0-1];
                    // cerr<<b<<endl;
                    break;
                }
            }
            // cerr<<"QWQ:"<<t<<' '<<b<<endl;
            if(l==ll&&r==rr)break;
            ll=l,rr=r;
            o^=1;
        }
        printf("%lld ",b);
    }puts("");
    return 0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;read(t),read(t);
    while(t--)solve();
    return 0;
}