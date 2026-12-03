#include<iostream>
#include<algorithm>

using namespace std;

typedef long long i64;

const int V=1e9;
const i64 inf=1e18;

namespace IO{
char ibuf[1<<24],*st,*ed;
static inline char getch(){
    if(st==ed)
        ed=(st=ibuf)+fread(ibuf,sizeof(char),1<<24,stdin);
    return *st++;
}
static inline int readInt(){
    int x=0;
    char c=getch();
    while(!isdigit(c))
        c=getch();
    while(isdigit(c)){
        x=(x<<3)+(x<<1)+(c^48);
        c=getch();
    }
    return x;
}
static inline int readNegInt(){
    int x=0;
    bool fl=false;
    char c=getch();
    while(!isdigit(c)){
        if(c=='-')
            fl=true;
        c=getch();
    }
    while(isdigit(c)){
        x=(x<<3)+(x<<1)+(c^48);
        c=getch();
    }
    return fl?-x:x;
}
static inline i64 readLongLong(){
    i64 x=0;
    char c=getch();
    while(!isdigit(c))
        c=getch();
    while(isdigit(c)){
        x=(x<<3)+(x<<1)+(c^48);
        c=getch();
    }
    return x;
}
static inline i64 readNegLongLong(){
    i64 x=0;
    bool fl=false;
    char c=getch();
    while(!isdigit(c)){
        if(c=='-')
            fl=true;
        c=getch();
    }
    while(isdigit(c)){
        x=(x<<3)+(x<<1)+(c^48);
        c=getch();
    }
    return fl?-x:x;
}
char obuf[1<<24];
int pt;
static inline void flush(){
    fwrite(obuf,sizeof(char),pt,stdout);
    pt=0;
}
static inline void put(char c){
    if(pt==(1<<24))
        flush();
    obuf[pt++]=c;
}
static inline void write(i64 x){
    if(!x){
        put('0');
        return;
    }
    static char sta[20];
    int tp=0;
    while(x){
        sta[tp++]=char((x%10)^48);
        x/=10;
    }
    while(tp)
        put(sta[--tp]);
}
}
using IO::readInt;
using IO::readNegInt;
using IO::readLongLong;
using IO::readNegLongLong;

int n,q;
int a[500005];
int mp[500005];
int val[500005],len;
i64 b[500005];
i64 f[500005];

namespace A{
int rt[500005],cnt;
struct{
    int ls,rs,val;
}d[16000005];
static inline int clone(int p){
    d[++cnt]=d[p];
    return cnt;
}
static inline int update(int x,int s,int t,int c,int p){
    p=clone(p);
    if(s==t){
        d[p].val=c;
        return p;
    }
    int mid=(s+t)>>1;
    if(x<=mid)
        d[p].ls=update(x,s,mid,c,d[p].ls);
    else
        d[p].rs=update(x,mid+1,t,c,d[p].rs);
    d[p].val=min(d[d[p].ls].val,d[d[p].rs].val);
    return p;
}
static inline int query(int x,int s,int t,int p){
    if(!p)
        return n+1;
    if(s==t)
        return x<val[s]?d[p].val:n+1;
    int mid=(s+t)>>1;
    if(x<=val[mid])
        return min(query(x,s,mid,d[p].ls),d[d[p].rs].val);
    return query(x,mid+1,t,d[p].rs);
}
static inline int get(i64 x,int p){
    if(x>V)
        return n+1;
    return query(int(x),1,len,p);
}
}
namespace B{
int rt[500005],cnt;
struct{
    int ls,rs,val;
}d[16000005];
static inline int clone(int p){
    d[++cnt]=d[p];
    return cnt;
}
static inline int update(int x,int s,int t,int c,int p){
    p=clone(p);
    if(s==t){
        d[p].val=c;
        return p;
    }
    int mid=(s+t)>>1;
    if(x<=mid)
        d[p].ls=update(x,s,mid,c,d[p].ls);
    else
        d[p].rs=update(x,mid+1,t,c,d[p].rs);
    d[p].val=max(d[d[p].ls].val,d[d[p].rs].val);
    return p;
}
static inline int query(int x,int s,int t,int p){
    if(!p)
        return 0;
    if(s==t)
        return x<val[s]?d[p].val:0;
    int mid=(s+t)>>1;
    if(x<=val[mid])
        return max(query(x,s,mid,d[p].ls),d[d[p].rs].val);
    return query(x,mid+1,t,d[p].rs);
}
static inline int get(i64 x,int p){
    if(x>V)
        return 0;
    return query(int(x),1,len,p);
}
}

static inline void solve(){
    n=readInt();
    q=readInt();
    // cin>>n>>q;
    A::cnt=B::cnt=0;
    A::d[0].val=n+1;
    B::d[0].val=0;
    for(int i=1;i<=n;++i){
        a[i]=readInt();
        // cin>>a[i];
        f[i]=f[i-1]+a[i];
        val[i]=a[i];
    }
    f[n+1]=f[n];
    for(int i=1;i<=n;++i)
        b[i]=readNegInt();
        // cin>>b[i];
    b[0]=-inf;
    b[n+1]=inf;
    A::rt[n+1]=B::rt[0]=0;
    sort(val+1,val+n+1);
    len=unique(val+1,val+n+1)-val-1;
    for(int i=n;i;--i){
        mp[i]=lower_bound(val+1,val+len+1,a[i])-val;
        A::rt[i]=A::update(mp[i],1,len,i,A::rt[i+1]);
    }
    for(int i=1;i<=n;++i){
        B::rt[i]=B::update(mp[i],1,len,i,B::rt[i-1]);
    }
    while(q--){
        i64 ori,x,t;
        ori=readInt();
        x=readNegLongLong();
        t=readLongLong();
        // cin>>ori>>x>>t;
        int R=(int)(lower_bound(b+1,b+n+1,x)-b);
        int L=R-1;
        bool rev=false;
        for(int op=1;t;){
            i64 s=f[R-1]-f[L]+ori;
            if(op==1){
                if(x>b[n])
                    break;
                int nx=A::get(s,A::rt[R]);
                // cerr<<op<<' '<<t<<' '<<s<<": "<<x<<" -> "<<b[nx]<<" ("<<nx<<")"<<" ["<<L<<' '<<R<<"]"<<endl;
                i64 c=min(t,b[nx]-x);
                // cerr<<"go "<<c<<endl;
                x+=c;
                t-=c;
                if(nx==R){
                    op^=1;
                    if(rev)
                        break;
                    rev=true;
                    continue;
                }
                rev=false;
                if(x==b[nx]){
                    R=max(R,nx);
                    if(R<=n&&f[R-1]-f[L]+ori>=a[R])
                        ++R;
                }else{
                    R=max(R,(int)(upper_bound(b+1,b+n+1,x)-b));
                }
            }else{
                if(x<b[1])
                    break;
                int nx=B::get(s,B::rt[L]);
                // cerr<<op<<' '<<t<<' '<<s<<": "<<x<<" -> "<<b[nx]<<" ("<<nx<<")"<<" ["<<L<<' '<<R<<"]"<<endl;
                i64 c=min(t,x-b[nx]);
                // cerr<<"go -"<<c<<endl;
                x-=c;
                t-=c;
                if(nx==L){
                    op^=1;
                    if(rev)
                        break;
                    rev=true;
                    continue;
                }
                rev=false;
                if(x==b[nx]){
                    L=min(L,nx);
                    if(L>0&&f[R-1]-f[L]+ori>=a[L])
                        --L;
                }else{
                    L=min(L,(int)(lower_bound(b+1,b+n+1,x)-b-1));
                }
            }
        }
        // cerr<<"["<<L<<' '<<R<<"]"<<endl;
        // cout<<f[R-1]-f[L]+ori<<' ';
        IO::write(f[R-1]-f[L]+ori);
        IO::put(' ');
    }
    IO::put('\n');
    // cout<<'\n';
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int T;
    readInt();
    T=readInt();
    while(T--)
        solve();
    IO::flush();
    return 0;
}