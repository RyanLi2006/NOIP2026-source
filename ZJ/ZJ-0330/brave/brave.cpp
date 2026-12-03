#include<bits/stdc++.h>
using namespace std;
// #define int long long
const int N=5e5+5;
int c,T;
int n,q,a[N],x[N];
long long pa[N],sa[N],presum[N],sufsum[N],f[20][N],g[20][N];
int read(){
    int x=0,f=1;
    char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-')f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch))x=(x<<1)+(x<<3)+ch-'0',ch=getchar_unlocked();
    return x*f;
}
long long readl(){
    long long x=0;
    int f=1;
    char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-')f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch))x=(x<<1)+(x<<3)+ch-'0',ch=getchar_unlocked();
    return x*f;
}
namespace ST{
    void buildf(){
        for(int i=1;i<=n;i++){
            f[0][i]=pa[i];
        }
        for(int i=1;i<20;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
            }
        }
    }
    void init(){
        for(int i=1;i<=n;i++){
            for(int j=0;j<20;j++){
                g[j][i]=f[j][i]=LLONG_MIN;
            }
        }
    }
    long long F(int l,int r){
        if(l>r)return LLONG_MIN;
        int lg=31-__builtin_clz((signed)r-l+1);
        return max(f[lg][l],f[lg][r-(1<<lg)+1]);
    }
    void buildg(){
        for(int i=1;i<=n;i++){
            g[0][i]=sa[i];
        }
        for(int i=1;i<20;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                g[i][j]=max(g[i-1][j],g[i-1][j+(1<<i-1)]);
            }
        }
    }
    long long G(int l,int r){
        if(l>r)return LLONG_MIN;
        int lg=31-__builtin_clz((signed)r-l+1);
        return max(g[lg][l],g[lg][r-(1<<lg)+1]);
    }
}
namespace True{
    void sol(){
        ST::init();
        presum[0]=0;
        for(int i=1;i<=n;i++){
            presum[i]=presum[i-1]+a[i];
            pa[i]=a[i]-presum[i-1];
        }
        ST::buildf();
        sufsum[n+1]=0;
        for(int i=n;i>=1;i--){
            sufsum[i]=sufsum[i+1]+a[i];
            sa[i]=a[i]-sufsum[i+1];
        }
        ST::buildg();
        long long b,y;
        long long r;
        while(q--){
            b=read();
            y=read();
            r=readl();
            int pr=lower_bound(x+1,x+1+n,y)-x;
            int pl=pr-1;
            int v=1;
            long long lstb=-1,lstlstb=-1;
            while(r>=0){
                if(b==lstlstb)break;
                lstlstb=lstb;
                lstb=b;
                if(v==1){
                    long long nmax=ST::F(pr,n);
                    if(nmax<=b-presum[pr-1]){
                        int nxt=upper_bound(x+1,x+1+n,y+r)-x-1;
                        b+=presum[nxt]-presum[pr-1];
                        break;
                    }else{
                        int L=pr,R=n,ans=0;
                        long long now=b-presum[pr-1];
                        while(L<=R){
                            int mid=(L+R)>>1;
                            if(ST::F(pr,mid)>now){
                                ans=mid;
                                R=mid-1;
                            }else{
                                L=mid+1;
                            }
                        }
                        if(x[ans]-y<=r){
                            b+=presum[ans-1]-presum[pr-1];
                            r-=x[ans]-y;
                            v=-v;
                            y=x[ans];
                            pr=ans;
                            if(y-x[pl]>r){
                                break;
                            }else{
                                if(pl==0)break;
                                r-=(y-x[pl]);
                                y=x[pl];
                            }
                        }else{
                            int nxt=upper_bound(x+1,x+1+n,y+r)-x-1;
                            b+=presum[nxt]-presum[pr-1];
                            break;
                        }
                    }
                }else{
                    long long nmax=ST::G(1,pl);
                    if(nmax<=b-sufsum[pl+1]){
                        int nxt=lower_bound(x+1,x+1+n,y-r)-x;
                        b+=sufsum[nxt]-sufsum[pl+1];
                        break;
                    }else{
                        int L=1,R=pl,ans=0;
                        long long now=b-sufsum[pl+1];
                        while(L<=R){
                            int mid=(L+R)>>1;
                            if(ST::G(mid,pl)>now){
                                ans=mid;
                                L=mid+1;
                            }else{
                                R=mid-1;
                            }
                        }
                        if(y-x[ans]<=r){
                            b+=sufsum[ans+1]-sufsum[pl+1];
                            r-=y-x[ans];
                            v=-v;
                            y=x[ans];
                            pl=ans;
                            if(x[pr]-y>r){
                                break;
                            }else{
                                r-=(x[pr]-y);
                                y=x[pr];
                            }
                        }else{
                            int nxt=lower_bound(x+1,x+1+n,y-r)-x;
                            b+=sufsum[nxt]-sufsum[pl+1];
                            break;
                        }
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    c=read();
    T=read();
    int st=T;
    while(T--){
        n=read();
        q=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read();
        True::sol();
    }
}
/*
0 1
6 6
26 21 22 11 20 28
-115069841 -115069831 -115069818 -115069799 -115069782 -115069781
11 -115069791 26
17 -115069851 882
2 -115069844 911
10 -115069850 657
9 -115069770 291
4 -115069804 321
*/