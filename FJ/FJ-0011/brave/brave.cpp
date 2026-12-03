#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
    ll sum=0,f=1; char c=getchar();
    for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-f;
    for(;'0'<=c&&c<='9';c=getchar()) sum=(sum<<1)+(sum<<3)+c-'0';
    return sum*f;
}
inline void print(ll X){
    if(X<0){
        putchar('-');
        print(-X);
        return;
    }
    if(X<10){
        putchar(X+'0');
        return;
    }
    print(X/10);
    putchar((X%10)+'0');
}
inline ll Max(ll x,ll y){return x>y?x:y;}
/*-----------------*/
const int N=5e5+10;
int T,n,q,cnt;
ll a[N],x[N],sum[N];
ll sx[23][N],sy[23][N],lg[N];
ll t,b,y,r,Lx,Rx,lst;
inline ll queryx(int L,int R){
    int g=lg[R-L+1];
    return Max(sx[g][L],sx[g][R-(1<<g)+1]);
}
inline ll queryy(int L,int R){
    int g=lg[R-L+1];
    return Max(sy[g][L],sy[g][R-(1<<g)+1]);
}
inline void work1(){
    int L=Rx,R=n,id=Rx-1;
    while(L<=R){
        int mid=L+R>>1;
        ll mx=queryx(Rx,mid);
        if(mx>b-sum[Lx]) R=mid-1;
        else if(x[mid]-lst>r) R=mid-1;
        else L=mid+1,id=mid;
    }
    if(id==Rx-1) cnt++;
    else cnt=0;
    Rx=id+1;
    if(Rx>n||x[Rx]-lst>r) r=0;
    else r-=x[Rx]-lst;
    lst=x[Rx];
}
inline void work2(){
    int L=1,R=Lx,id=Lx+1;
    while(L<=R){
        int mid=L+R>>1;
        ll mx=queryy(mid,Lx);
        if(mx>b+sum[Rx-1]) L=mid+1;
        else if(lst-x[mid]>r) L=mid+1;
        else R=mid-1,id=mid;
    }
    if(id==Lx+1) cnt++;
    else cnt=0;
    Lx=id-1;
    if(Lx<1||lst-x[Lx]>r) r=0;
    else r-=lst-x[Lx];
    lst=x[Lx];
}
inline void solve(){
    n=read();q=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) sx[0][i]=a[i]-sum[i-1];
    for(int i=1;i<=n;i++) sy[0][i]=a[i]+sum[i];
    for(int i=1;(1<<(i-1))<=n;i++)
    for(int j=1;j+(1<<(i-1))<=n;j++)
        sx[i][j]=Max(sx[i-1][j],sx[i-1][j+(1<<(i-1))]),
        sy[i][j]=Max(sy[i-1][j],sy[i-1][j+(1<<(i-1))]);
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    while(q--){
        int f=1; cnt=0;
        b=read();y=read();r=read();
        if(y>x[n]){
            print(b); putchar(' ');
            continue;
        }
        int L=1,R=n,id=n;
        while(L<=R){
            int mid=L+R>>1;
            if(x[mid]<y) L=mid+1;
            else R=mid-1,id=mid;
        }
        Lx=id-1,Rx=id,lst=y;
        while(r){
            if(f) work1();
            else work2();
            if(cnt>=2) break; f^=1;
        }
        print(b+sum[Rx-1]-sum[Lx]); putchar(' ');
    }
    putchar('\n');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read();T=read();
    while(T--) solve();
    return 0;
}