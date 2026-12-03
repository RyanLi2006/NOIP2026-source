#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
    ll n=0; int f=1;
    char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1; c=getchar();}
    while(c>='0'&&c<='9') n=n*10+c-'0',c=getchar();
    return n*f;
}
const int N=6e5+15;
int n,q;
ll a[N],b[N],s[N];
ll pre[N],nxt[N];
int stk[N],top=0;
void solve(){
    n=read(),q=read();
    for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) b[i]=read();
    a[0]=2e9+1;
    a[n+1]=2e9+1;
    top=0,stk[0]=0;
    for(int i=1;i<=n;i++){
        int l=0,r=top;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(a[stk[mid]]<2*a[i]) r=mid-1;
            else l=mid;
        }
        pre[i]=stk[l];
        while(top && a[stk[top]]<=a[i]) top--;
        stk[++top]=i;
    }
    top=0,stk[0]=n+1;
    for(int i=n;i>=1;i--){
        int l=0,r=top;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(a[stk[mid]]<2*a[i]) r=mid-1;
            else l=mid;
        }
        nxt[i]=stk[l];
        while(top && a[stk[top]]<=a[i]) top--;
        stk[++top]=i;
    }
    while(q--){
        ll x=read(),p=read(),t=read();
        if(p>b[n]){
            printf("%lld ",x);
            continue;
        }
        int i=lower_bound(b+1,b+n+1,p)-b;
        if(b[i]-p>t || (x<a[i] && x<a[i-1])){
            printf("%lld ",x);
            continue;
        }
        t-=(b[i]-p);
        int d=1;
        if(x<a[i]) t-=(b[i]-b[i-1]),d=-1,i--;
        if(i==0 || t<0){
            printf("%lld ",x);
            continue;
        }
        int l=i,r=i; // eaten
        int nl=pre[l],nr=nxt[r]; // next
        int qwq=0;
        while(true){
            if(d==-1){
                if(nl==0 || t<b[i]-b[nl]) break;
                t-=(b[i]-b[nl]),i=nl;
                l=i+1;
                if(x+s[r]-s[l-1]>=a[nl]) nl=pre[nl],l=i,qwq=0;
                else d=1,qwq++;
            }
            else{
                if(nr==n+1 || t<b[nr]-b[i]) break;
                t-=(b[nr]-b[i]),i=nr;
                r=i-1;
                if(x+s[r]-s[l-1]>=a[nr]) nr=nxt[nr],r=i,qwq=0;
                else d=-1,qwq++;
            }
            if(qwq>=3) break;
        }
        if(d==-1){
            int p=lower_bound(b+1,b+n+1,b[i]-t)-b;
            p=max(p,nl+1);
            l=min(l,p);
        }
        else{
            int p=upper_bound(b+1,b+n+1,b[i]+t)-b-1;
            p=min(p,nr-1);
            r=max(r,p);
        }
        printf("%lld ",x+s[r]-s[l-1]);
    }
    puts("");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int cid=read(),T=read();
    while(T--) solve();
    cerr<<double(clock())/CLOCKS_PER_SEC*1000<<" ms\n";

    return 0;
}