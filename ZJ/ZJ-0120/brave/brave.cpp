#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
constexpr int N=5e5+5;
int c,t,n,q,a[N],x[N];
ll s[N];

struct IO{
    static constexpr size_t V=1<<20;
    char ibuf[V],obuf[V],stk[30];
    size_t pi,len,po,top;

    void flush(){
        cout.write(obuf,po), po=0;
    }
    ~IO(){
        flush();
    }
    char gc(){
        if(pi==len) cin.read(ibuf,V), len=cin.gcount(), pi=0;
        return len?ibuf[pi++]:0;
    }
    void pc(char ch){
        if(po==V) flush();
        obuf[po++]=ch;
    }

    template<class T>
    void read(T &x){
        char ch=gc();
        int f=0;
        x=0;
        while(ch<'0'||ch>'9') f|=(ch=='-'), ch=gc();
        while(ch>='0'&&ch<='9') x=x*10+(ch^48), ch=gc();
        x=(f?-x:x);
    }

    void write(ll x){
        if(!x) pc('0');
        while(x) stk[++top]=x%10^48, x/=10;
        while(top) pc(stk[top--]);
    }
}io;

namespace st{
    ll mn[21][N],mx[21][N];

    void build(){
        for(int i=1;i<=n;i++){
            mn[0][i]=s[i-1]-a[i];
            mx[0][i]=s[i]+a[i];
        }   
        for(int i=1;i<=__lg(n);i++)
            for(int j=1;j+(1<<i-1)<=n;j++){
                mn[i][j]=min(mn[i-1][j],mn[i-1][j+(1<<i-1)]);
                mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
            }
    }

    inline ll qmn(int x,int y){
        int z=__lg(y-x+1);
        return min(mn[z][x],mn[z][y-(1<<z)+1]);
    }
    int find1(int l,int r,ll v){
        int mid, res=l-1, p=l;
        while(l<=r){
            mid=l+r>>1;
            if(qmn(p,mid)>=v) res=mid, l=mid+1;
            else r=mid-1;
        }
        return res;
    }

    inline ll qmx(int x,int y){
        int z=__lg(y-x+1);
        return max(mx[z][x],mx[z][y-(1<<z)+1]);
    }
    int find2(int l,int r,ll v){
        int mid, res=r+1, p=r;
        while(l<=r){
            mid=l+r>>1;
            if(qmx(mid,p)<=v) res=mid, r=mid-1;
            else l=mid+1;
        }
        return res;
    }
}

int find1(ll p){
    int l=1, r=n, mid, res=n+1;
    while(l<=r){
        mid=l+r>>1;
        if(x[mid]>=p) res=mid, r=mid-1;
        else l=mid+1;
    }
    return res;
}
int find2(ll p){
    int l=1, r=n, mid, res=0;
    while(l<=r){
        mid=l+r>>1;
        if(x[mid]<=p) res=mid, l=mid+1;
        else r=mid-1;
    }
    return res;
}

ll walk(int op,int l,int r,ll b,ll t,int cnt){
    if(t<0||op&&r==n||!op&&l==1||cnt>=2) return b;
    if(op){
        int v1=find2(x[r]+t);
        int v2=st::find1(r+1,v1,s[r]-b);
        ll v3=s[v2]-s[r];
        if(v2<n&&b+v3<a[v2+1]) return walk(op^1,l,v2,b+v3,t-((ll)x[v2+1]-x[r]+x[v2+1]-x[l]),v2==r?cnt+1:0);
        else return b+v3;
    }
    else{
        int v1=find1(x[l]-t);
        int v2=st::find2(v1,l-1,s[l-1]+b);
        ll v3=s[l-1]-s[v2-1];
        if(v2>1&&b+v3<a[v2-1]) return walk(op^1,v2,r,b+v3,t-((ll)x[l]-x[v2-1]+x[r]-x[v2-1]),v2==l?cnt+1:0);
        else return b+v3;
    }
}

void sol(){
    io.read(n), io.read(q);
    for(int i=1;i<=n;i++)
        io.read(a[i]), s[i]=s[i-1]+a[i];
    st::build();
    for(int i=1;i<=n;i++)
        io.read(x[i]);
    x[0]=x[1]-1;
    for(int i=1;i<=q;i++){
        int b,y;
        ll r;
        io.read(b), io.read(y), io.read(r);
        int p=find1(y);
        if(p<=n) io.write(walk(1,p,p-1,b,r+y-x[p-1],0));
        else io.write(b);
        io.pc(i<q?' ':'\n');
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    io.read(c), io.read(t);
    while(t--) sol();
    return 0;
}