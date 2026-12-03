#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=5e5+5;
int c,n,q;
ll a[N],s[N],nw[N],x[N];
// 36pts(1-9)+12pts(10-12)+12pts(15-17)=60pts
struct node{
    int l,r;
    ll mx;
}tr[N<<2];
void pup(int u){tr[u].mx=max(tr[2*u].mx,tr[2*u+1].mx);}
void build(int u,int l,int r){
    tr[u].l=l;
    tr[u].r=r;
    if(l==r){
        tr[u].mx=nw[l];
        return;
    }
    int mid=(l+r)/2;
    build(2*u,l,mid);
    build(2*u+1,mid+1,r);
    pup(u);
}
int qry(int u,ll val){
    if(tr[u].l==tr[u].r) return tr[u].l;
    if(tr[2*u].mx>val) return qry(2*u,val);
    else return qry(2*u+1,val);
}
void sol(){
    scanf("%d%d",&n,&q);
    ll mx=0;
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        mx=max(mx,a[i]);
        s[i]=s[i-1]+a[i];
        nw[i]=a[i]-s[i-1];
    }
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    build(1,1,n);
    while(q--){
        ll b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        if(y>x[n]){
            printf("%lld%c",b," \n"[!q]);
            continue;
        }
        if(y<x[1]){
            // C
            ll mx=y+r;
            if(mx<x[1]){
                printf("%lld%c",b," \n"[!q]);
                continue;
            }
            int pos=tr[1].mx<=b?n:qry(1,b)-1;
            pos=min(pos,int(upper_bound(x+1,x+n+1,mx)-x-1));
            printf("%lld%c",b+s[pos]," \n"[!q]);
            continue;
        }
        int cur=upper_bound(x+1,x+n+1,y)-x;
        bool gor=1;
        r-=x[cur]-y;
        if(r<0){
            printf("%lld%c",b," \n"[!q]);
            continue;
        }
        if(b<a[cur]) gor=0;
        else b+=a[cur];
        int cl=cur,cr=cur-(!gor);
        int lstl=-1,lstr=-1;
        // simulation
        while(1){
            if(gor&&cr==n) break;
            if(!gor&&cl==1) break;
            if(b>=mx){
                if(gor){
                    ll endp=x[cur]+r;
                    int mx=upper_bound(x+1,x+n+1,endp)-x-1;
                    b+=s[mx]-s[cur];
                }else{
                    ll endp=x[cur]-r;
                    int mn=lower_bound(x+1,x+n+1,endp)-x;
                    b+=s[cur-1]-s[mn-1];
                }
                break;
            }
            if(gor){
                r-=x[cr+1]-x[cur];
                cur=cr+1;
            }else{
                r-=x[cur]-x[cl-1];
                cur=cl-1;
            }
            if(r<0) break;
            if(b<a[cur]){
                gor^=1;
                if((gor&&cur==lstr)||(!gor&&cur==lstl)) break;
                if(gor) lstr=cur;
                else lstl=cur;
            }else{
                b+=a[cur];
                if(gor) cr++;
                else cl--;
            }
        }
        printf("%lld%c",b," \n"[!q]);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;
    scanf("%d%d",&c,&t);
    while(t--) sol();
    return 0;
}
