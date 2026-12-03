#include <bits/stdc++.h>
using namespace std;

#define fr for
#define int long long

inline int read(){
    int x=0,f=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        f|=ch=='-';ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return f?-x:x;
}

const int N=5e5+7;
int a[N],x[N],sum[N];
int __=0;
// #define cerr 0&&cout
namespace nq{
    int n,q;
    void solve(){
        __++;

        n=read(),q=read();
        if(__==49296){
            cerr<<n<<' '<<q<<'\n';
        }
        fr(int i=1;i<=n;i++)a[i]=read();
        fr(int i=1;i<=n;i++)x[i]=read();
        if(__==49296){
            fr(int i=1;i<=n;i++)cerr<<a[i]<<" \n"[i==n];
            fr(int i=1;i<=n;i++)cerr<<x[i]<<" \n"[i==n];
        }
        x[0]=-1e17-7;x[n+1]=1e17+7;
        a[0]=a[n+1]=1e16;
        sum[0]=a[0];
        fr(int i=1;i<=n+1;i++){
            sum[i]=sum[i-1]+a[i];
        }
        while(q--){
            // cerr<<q<<" !!!ZRR\n";
            int b=read(),y=read(),re=read();
            if(__==49296)cerr<<b<<' '<<y<< ' '<<re<<'\n';
            int pos=lower_bound(x,x+2+n,y)-x;
            cerr<<"pos "<<pos<<'\n';
            if(x[pos]-y>re||y>x[n]){
                printf("%lld ",b);continue;
            }
            re-=(x[pos]-y);
            int l=pos-1,r=pos;
            int cur=pos,fac=1;//facing
            while(114514){
                cerr<<re<<' '<<pos<<"!!!\n";
                if(a[l]>b&&a[r]>b||re<0)break;
                if(fac==1){
                    if(x[r]-x[pos]>re){
                        break;
                    }
                    if(a[r]>b){re-=x[r]-x[pos];pos=r;
                        fac^=1;continue;
                    }
                    else{
                        b+=a[r];r++;
                        re-=x[r-1]-x[pos];pos=r-1;
                    }
                }
                else{
                    if(x[pos]-x[l]>re)break;
                    if(a[l]>b){re-=x[pos]-x[l];pos=l;
                        fac^=1;
                        continue;
                    }
                    else{
                        b+=a[l];
                        re-=x[pos]-x[l];
                        pos=l;
                        l--;
                    }
                }

            }
            printf("%lld ",b);
        }
        putchar('\n');
    }
}

namespace testc{//2log
    int n,q;
    int mx[N];
    void solve(){
        // cerr<<"!!!\n";
        n=read(),q=read();
        fr(int i=1;i<=n;i++)a[i]=read();
        fr(int i=1;i<=n;i++)x[i]=read();
        mx[1]=a[1];
        fr(int i=1;i<=n;i++)mx[i]=max(mx[i-1],a[i]);
        while(q--){
            int b=read(),y=read(),re=read();
            re-=x[1]-y;
            if(re<0||b<a[1]){
                printf("%lld ",b);
                continue;
            }
            int pos=1;
            b+=a[1];
            while(114514){
                if(pos==n||b<a[pos+1]||x[pos+1]-x[pos]>re)break;
                int l=pos,r=n;
                while(l<r){
                    int mid=l+r+1>>1;
                    if(mx[mid]<=b&&x[mid]-x[pos]<=re)l=mid;
                    else r=mid-1;
                }
                re-=(x[l]-x[pos]);
                b+=sum[l]-sum[pos];pos=l;
            }
            printf("%lld ",b);
        }
        putchar('\n');
    }

}


namespace test88{
    int f[N][21],g[N][21];int n,q;
    void solve(){
        n=read(),q=read();
        fr(int i=1;i<=n;i++)a[i]=read();
        fr(int i=1;i<=n;i++)x[i]=read();
       
        x[0]=-1e17-7;x[n+1]=1e17+7;
        a[0]=a[n+1]=1e16;
        sum[0]=a[0];
        fr(int i=1;i<=n+1;i++){
            sum[i]=sum[i-1]+a[i];
        }
        fr(int i=0;i<=n+1;i++){
            fr(int j=0;j<21;j++){
                f[i][j]=g[i][j]=0;
            }
        }
        fr(int i=0;i<=n+1;i++){
            f[i][0]=g[i][0]=a[i];
        }
        fr(int j=1;j<=20;j++){
            fr(int i=0;i<=n+1;i++){
                int rl=i+(1<<(j-1));
                if(i+(1<<j)-1>n+1)continue;
                if(f[i][j-1]+sum[rl-1]-(i==0?0:sum[i-1])>=f[rl][j-1])f[i][j]=f[i][j-1];
                else f[i][j]=(f[rl][j-1]-sum[rl-1]+(i==0?0:sum[i-1])-f[i][j-1])+f[i][j-1];
                cerr<<"!!!"<<i<<' '<<j<<' '<<f[i][j]<<'\n';
            }
        }
        fr(int j=1;j<=20;j++){
            fr(int i=0;i<=n+1;i++){
                int lr=i-(1<<(j-1));
                if(i-(1<<j)+1<0)continue;
                if(g[i][j-1]+sum[i]-(sum[lr])>=g[lr][j-1])g[i][j]=g[i][j-1];
                else g[i][j]=(g[lr][j-1]-sum[i]+sum[lr]-g[i][j-1])+g[i][j-1];
                cerr<<"!!!"<<i<<' '<<j<<' '<<g[i][j]<<'\n';
            }
        }
        // return;
        while(q--){
            // cerr<<q<<" !!!ZRR\n";
            int b=read(),y=read(),re=read();
            // if(__==49296)cerr<<b<<' '<<y<< ' '<<re<<'\n';
            int pos=lower_bound(x,x+2+n,y)-x;
            // cerr<<"pos "<<pos<<'\n';
            if(x[pos]-y>re||y>x[n]){
                printf("%lld ",b);continue;
            }
            re-=(x[pos]-y);
            int l=pos-1,r=pos;
            int cur=pos,fac=1;//facing
            while(114514){
                cerr<<re<<' '<<pos<<' '<<fac<<' '<<b<<"!!!\n";
                if(a[l]>b&&a[r]>b)break;
                if(fac==1){
                    if(x[r]-x[pos]>re){
                        break;
                    }
                    if(a[r]>b){re-=x[r]-x[pos];pos=r;
                        fac^=1;continue;
                    }
                    fr(int i=20;~i;i--){
                        if(!f[r][i])continue;
                        if(f[r][i]>b||(x[r+(1<<i)-1]-x[pos])>re)continue;
                        b+=(sum[r+(1<<i)-1]-sum[r-1]);
                        re-=x[r+(1<<i)-1]-x[pos];
                        pos=(1<<i)-1+r;r=pos+1;
                    }
                }
                else{
                    if(x[pos]-x[l]>re)break;
                    if(a[l]>b){re-=x[pos]-x[l];pos=l;
                        fac^=1;
                        continue;
                    }
                    fr(int i=20;~i;i--){
                        if(!g[l][i])continue;
                        if(g[l][i]>b||(x[pos]-x[l-(1<<i)+1])>re)continue;
                        b+=(sum[l]-sum[l-(1<<i)+1]);
                        re-=x[pos]-x[l-(1<<i)+1];
                        pos=l-(1<<i)+1;l=pos-1;
                    }
                }

            }
            printf("%lld ",b);
        }
        putchar('\n');
    }
}
signed main(){
    // freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("zrr.in","w",stderr);
    int _=read();
    
    int T=read();
    while(T--){
test88::solve();
    }
    return 0;
}

//30 min to think
//if got std,write
//otherwise,bf

//got O(nq) but useless(36pts)

//

//By 1424067,luogu
//cute zrr zhuruirong
/*
######### #######  #######
       ## #      # #      #
      ##  #      # #      # 
     ##   #######  #######
    ##    ##       ##
   ##     # #      # #
  ##      #  #     #  #
 ##       #   #    #   #
######### #    ### #    ###

I often recall the past.

X X XXX

Only feels like nothing could be better ...


0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/