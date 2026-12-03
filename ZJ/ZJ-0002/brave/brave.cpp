#include<bits/stdc++.h>
// #define int long long
#define ll long long
#define uint unsigned int
#define ull unsigned long long
#define ld double
#define PII pair<int,int>
#define umap unordered_map
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define rep(k,l,r) for(int k=l;k<=r;++k)
#define per(k,r,l) for(int k=r;k>=l;--k)
#define chkmax(a,b) a=max(a,b)
#define chkmin(a,b) a=min(a,b)
#define cl(f,x) memset(f,x,sizeof(f))
#define lg(x) (31-__builtin_clz(x))
#define pcnt(x) __builtin_popcount(x)
using namespace std;
void file_IO() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int N=5e5+5,M=20;
ll stmx1[M][N],stmx2[M][N];
int a[N],b[N],n,q;
ll pre[N];
ll query1(int l,int r) {
    int k=lg(r-l+1);
    return max(stmx1[k][l],stmx1[k][r-(1<<k)+1]);
}
ll query2(int l,int r) {
    int k=lg(r-l+1);
    return max(stmx2[k][l],stmx2[k][r-(1<<k)+1]);
}
int calcr(int p,int pp,int x,ll t) {
    int l=p,r=n,ans=p-1;
    while(l<=r) {
        int mid=(l+r)>>1;
        if(query1(p,mid)<=x-pre[p-1]&&b[mid]-b[pp]<=t)
            ans=mid,l=mid+1;
        else
            r=mid-1;
    }
    return ans;
}
int calcl(int p,int pp,int x,ll t) {
    int l=1,r=p,ans=p+1;
    while(l<=r) {
        int mid=(l+r)>>1;
        if(query2(mid,p)<=x+pre[p]&&b[pp]-b[mid]<=t)
            ans=mid,r=mid-1;
        else
            l=mid+1;
    }
    return ans;
}
// 31 32 32 64 65 66
ll read() {
    ll x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
        f=ch=='-'? -1:f,ch=getchar();
    while(isdigit(ch))
        x=x*10+ch-48,ch=getchar();
    return x*f;
}
void solve() {
    n=read(); q=read();
    rep(i,1,n) {
        a[i]=read();
        pre[i]=pre[i-1]+a[i];
        stmx1[0][i]=a[i]-pre[i-1];
        stmx2[0][i]=a[i]+pre[i];
    }
    rep(i,1,n)
        b[i]=read();
    rep(j,1,19) {
        rep(i,1,n-(1<<j)+1) {
            stmx1[j][i]=max(stmx1[j-1][i],stmx1[j-1][i+(1<<(j-1))]);
            stmx2[j][i]=max(stmx2[j-1][i],stmx2[j-1][i+(1<<(j-1))]);
        }
    }
    while(q--) {
        int x; ll s,t;
        s=read(); x=read(); t=read();
        int p=lower_bound(b+1,b+n+1,x)-b;
        if(p==n+1) {
            printf("%lld ",s);
            continue;
        }
        t-=b[p]-x;
        int l=p,r=p-1;
        {
            int x=calcr(r+1,p,s,t);
            // debug("r : (%d) %d -> %d\n",p,r,x);
            s+=pre[x]-pre[r]; r=x;
            if(x==n) {
                printf("%lld ",s);
                continue;
            }
            t-=b[x+1]-b[p];
            p=x+1;
        }
        int op=0;
        while(t>=0) {
            if(op) {
                int x=calcr(r+1,p,s,t);
                // debug("%lld r : (%d) %d -> %d\n",t,p,r,x);
                s+=pre[x]-pre[r]; 
                if(x==n||x==r)
                    break;
                r=x;
                t-=b[x+1]-b[p]; p=x+1;
            } else {
                int x=calcl(l-1,p,s,t);
                // debug("%lld l : (%d) %d -> %d\n",t,p,l,x);
                s+=pre[l-1]-pre[x-1];
                if(x==1||x==l)
                    break;
                l=x;
                t-=b[p]-b[x-1]; p=x-1;
            }
            op^=1;
        }
        printf("%lld ",s);
    }
    puts("");
}
// 6 7 7 6 7 8
bool M2;
// g++ brave.cpp -std=c++14 -O2 -Wall -o brave
signed main() {
    file_IO();
    int _=read(),testcase=read();
    while(testcase--)
        solve();
    debug("used time = %dms\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    debug("used memory = %dMB\n",(signed)((&M1-&M2)/1024/1024));
    return 0;
}