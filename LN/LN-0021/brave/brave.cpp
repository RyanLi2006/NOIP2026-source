#include<bits/stdc++.h>
#define gc() getchar_unlocked()
#define pc(x) putchar_unlocked(x)
#define il static inline
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int N=500065;
int n,q,a[N],sit[N];
ll p[N],mxc[19][N];
ull mxd[19][N];

il void read(int&x){
    x=0;char ch=gc();bool f=0;
    while(ch<48||ch>57){
        if(ch=='-')f=1;
        ch=gc();
    }
    while(ch>=48&&ch<=57){
        x=x*10+(ch-'0');
        ch=gc();
    }
    if(f)x=-x;
}
il void readull(ull&x){
    x=0;char ch=gc();
    while(ch<48||ch>57)ch=gc();
    while(ch>=48&&ch<=57){
        x=x*10+(ch-'0');
        ch=gc();
    }
}
il void write(ull x){
    if(x>9)write(x/10);
    pc(x%10^48);
}

il int getpos(int y){
    int l=1,r=n,u;
    if(y<sit[1])return 0;
    if(y>=sit[n])return n;
    while(l<=r){
        int mid=l+r>>1;
        if(sit[mid]<=y)u=mid,l=mid+1;
        else r=mid-1;
    }
    return u;
}

il ll query_c(int l,int r){
    int s=log2(r-l+1);
    return max(mxc[s][l],mxc[s][r-(1<<s)+1]);
}
il ull query_d(int l,int r){
    int s=log2(r-l+1);
    return max(mxd[s][l],mxd[s][r-(1<<s)+1]);
}

il int mnpos(int X,ll Y){
    int L=X,R=n,ans=0;
    while(L<=R){
        int mid=L+R>>1;
        if(query_c(X,mid)>Y)ans=mid,R=mid-1;
        else L=mid+1;
    }
    return ans;
}
il int mxpos(int X,ull Y){
    int L=1,R=X,ans=0;
    while(L<=R){
        int mid=L+R>>1;
        if(query_d(mid,X)>Y)ans=mid,L=mid+1;
        else R=mid-1;
    }
    return ans;
}

il void solve(){
    read(n),read(q);
    for(int i=1;i<=n;i++){
        read(a[i]);
        p[i]=p[i-1]+a[i];
        mxc[0][i]=a[i]-p[i-1];
        mxd[0][i]=a[i]+p[i];
    }
    for(int s=1;s<=18;s++)
        for(int i=1;i+(1<<s)-1<=n;i++){
            mxc[s][i]=max(mxc[s-1][i],mxc[s-1][i+(1<<(s-1))]);
            mxd[s][i]=max(mxd[s-1][i],mxd[s-1][i+(1<<(s-1))]);
        }
    for(int i=1;i<=n;i++)
        read(sit[i]);
    for(int i=1,x,y;i<=q;i++){
        ull b=0,r=0;
        int hitL=0,hitR=0;
        readull(b),read(y),readull(r);
        while(r){
            int ui=hitL,uj=hitR;
            x=getpos(y)+1;
            if(hitR&&hitR>=x)x=hitR+1;
            if(x>n||r<sit[x]-y)break;
            r-=(sit[x]-y);y=sit[x];
            int T=mnpos(x,b-p[x-1]);
            if(!T)
                T=n+1,sit[T]=sit[T-1];
            if(r>=sit[T]-y){
                b+=p[T-1]-p[x-1];
                hitR=T-1;
                if(!hitL)hitL=x;r-=(sit[T]-y);
                y=sit[T];
            }else{
                T=getpos(y+r);
                b+=p[T]-p[x-1];
                break;
            }
            if(T==n+1)break;
            x=T-1;
            if(hitL&&hitL-1<x)x=hitL-1;
            if(x<1||r<y-sit[x])break;
            r-=(y-sit[x]);y=sit[x];
            T=mxpos(x,b+p[x]);
            if(!T)
                T=0,sit[T]=sit[T+1];
            if(r>=y-sit[T]){
                b+=p[x]-p[T];
                hitL=T+1;
                if(!hitR)hitR=x;r-=(y-sit[T]);
                y=sit[T];
            }else{
                T=getpos(y-r);
                if(sit[T]==y-r)b+=p[x]-p[T-1];
                else b+=p[x]-p[T];
                break;
            }
            if(!T)break;
            if(hitL==ui&&uj==hitR)break;
        }
        write(b);pc(i<q?' ':'\n');
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;read(c),read(t);
    while(t--)solve();
}
