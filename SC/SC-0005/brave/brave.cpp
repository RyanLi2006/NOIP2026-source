#include<iostream>
#include<cstdio>
#include<set>
#include<vector>
#include<cstring>
#include<cassert>
#include<algorithm>
using i64=long long;
namespace fio {
    const int SZ=(1<<23)+5;
    char ibuf[SZ],obuf[SZ],*is=ibuf,*os=obuf,*it=is;
    int num[30],len;
    char gc() { return is==it&&(it=(is=ibuf)+fread(ibuf,1,SZ,stdin),is==it)?EOF:*is++; }
    void flush() { fwrite(obuf,1,os-obuf,stdout),os=obuf; }
    void pc(char c) { os-obuf==SZ?flush():void(); *os++=c; }
    template<typename T> void rd(T &x) {
        x=0; char c=gc(); bool f=0;
        while(c!='-'&&('0'>c||c>'9')) c=gc();
        if(c=='-') c=gc(),f=1;
        while('0'<=c&&c<='9') x=(x<<3)+(x<<1)+c-'0',c=gc();
        if(f) x=-x;
    }
    void wr(i64 x) {
        if(!x) pc('0');
        else {
            len=0;
            while(x) num[len++]=x%10,x/=10;
            for(int i=len-1;i>=0;i--)
                pc(num[i]+'0');
        }
    }
}
#define db(x...) fprintf(stderr,x)
struct Code {
    Code() {
        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
        // std::ios::sync_with_stdio(0);
        // cin.tie(0),cout.tie(0);
    }
    ~Code() {
        fio::flush();
        // cout.flush();
        fclose(stdin);
        fclose(stdout);
    }
} code;
// using i64=long long;
const int N=5e5+11,L=19;
int tid,n,q;
int a[N],x[N];
i64 sa[N];
int pr[N],nx[N];
int stk[N],pstk;
std::multiset<int> Q;
void clr() {
}
void slv() {
    fio::rd(n),fio::rd(q);
    // cin>>n>>q;
    for(int i=1;i<=n;i++) fio::rd(a[i]),sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++) fio::rd(x[i]);
    // for(int i=1;i<=n;i++)
    //     pr[i]=((i==1||(a[i-1]>(a[i]<<1))))?i-1:pr[i-1];
    // for(int i=n;i>=1;i--)
    //     nx[i]=((i==n||(a[i+1]>(a[i]<<1))))?i+1:nx[i+1];
    stk[pstk=0]=0;
    for(int i=1;i<=n;i++) {
        int t=a[i];
        while(pstk&&a[stk[pstk]]<=(t<<1)) 
            t=std::max(t,a[stk[pstk--]]);
        pr[i]=stk[pstk],stk[++pstk]=i;
    }
    stk[pstk=0]=n+1;
    for(int i=n;i>=1;i--) {
        int t=a[i];
        while(pstk&&a[stk[pstk]]<=(t<<1)) 
            t=std::max(t,a[stk[pstk--]]);
        nx[i]=stk[pstk],stk[++pstk]=i;
    }
    // int ct=0;
    // for(int u=1;u<=n;u=nx[u]) ct++;
    // for(int u=n;u;u=pr[u]) ct++;
    // db("ct=%d\n",ct);
    while(q--) {
        i64 b,t; int y; fio::rd(b),fio::rd(y),fio::rd(t);
        int ty=std::lower_bound(x+1,x+n+1,y)-x;
        t-=(x[ty]-y),y=ty;
        int l=y-1,r=y;
        for(int d=0;t>=0;) {
            if(l&&b<a[l]&&r<=n&&b<a[r]) break;
            // db("d=%d: (%d,%d); b=%lld; t=%lld\n",d,l,r,b,t);
            if(!d) {
                if(r==n+1) break;
                if(b<a[r]) d^=1,t-=(x[r]-x[l]);
                else {
                    // db("  to: %d\n",nx[r]);
                    if(nx[r]<=n&&t>=x[nx[r]]-x[r]) {
                        t-=(x[nx[r]]-x[r]);
                        b+=sa[nx[r]-1]-sa[r-1];
                        r=nx[r];
                    }
                    else {
                        int to=std::upper_bound(x+1,x+n+1,x[r]+t)-x-1;
                        b+=sa[to]-sa[r-1];
                        break;
                    }
                }
            }
            else {
                if(!l) break; 
                if(b<a[l]) d^=1,t-=(x[r]-x[l]);
                else {
                    // db("  to: %d\n",pr[l]);
                    if(pr[l]&&t>=x[l]-x[pr[l]]) {
                        t-=(x[l]-x[pr[l]]);
                        b+=sa[l]-sa[pr[l]];
                        l=pr[l];
                    }
                    else {
                        int to=std::lower_bound(x+1,x+n+1,x[l]-t)-x;
                        b+=sa[l]-sa[to-1];
                        break;
                    }
                }
            }
        }
        fio::wr(b),fio::pc(' ');
        // cout<<b<<' ';
    }
    fio::pc('\n');
    // cout<<'\n';
}
int main() {
    int T; fio::rd(tid),fio::rd(T);
    while(T--) slv(),clr();
    return 0;
}