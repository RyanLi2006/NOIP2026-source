#include <bits/stdc++.h>
// #define BIG
#define MID
#ifdef BIG
#define int __int128
#endif
#ifdef MID
#define int long long
#endif
using namespace std;
const int N=5e5+5;
int T,n,q,a[N],s[N],x[N];
struct SGT{
    int tr[N<<2],bs[N];
    inline void build(int k,int l,int r){
        if(l==r)return tr[k]=bs[l],void();
        int mid=l+r>>1;
        build(k<<1,l,mid);
        build(k<<1|1,mid+1,r);
        tr[k]=max(tr[k<<1],tr[k<<1|1]);
    }
    inline int qryl(int k,int l,int r,int x,int v){
        if(tr[k]<=v||x<l)return 0;if(l==r)return l;
        int mid=l+r>>1,res=qryl(k<<1|1,mid+1,r,x,v);
        return res?res:qryl(k<<1,l,mid,x,v);
    }
    inline int qryr(int k,int l,int r,int x,int v){
        if(tr[k]<=v||r<x)return n+1;if(l==r)return l;
        int mid=l+r>>1,res=qryr(k<<1,l,mid,x,v);
        return res!=n+1?res:qryr(k<<1|1,mid+1,r,x,v);
    }
}T1,T2;//T1前，T2后
inline int read(){
    int ret=0,f=1;
    char c=getchar();
    while(!isdigit(c)){if(c=='-')f=-f;c=getchar();}
    while(isdigit(c)){ret=ret*10+c-'0';c=getchar();}
    return ret*f;
}
inline void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
inline void writesp(int x){write(x),putchar(' ');}
inline void writeln(int x){write(x),putchar('\n');}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)x[i]=read();
        for(int i=1;i<=n;i++)T1.bs[i]=2*s[i]-s[i-1];
        for(int i=1;i<=n;i++)T2.bs[i]=s[i]-2*s[i-1];
        T1.build(1,1,n),T2.build(1,1,n);
        while(q--){
            int b=read(),p=read(),t=read(),d=0,now=p;bool st=0;
            int L=lower_bound(x+1,x+n+1,p)-x-1;
            int R=lower_bound(x+1,x+n+1,p)-x;
            while(t>0){
                if(!d){
                    t-=x[R]-now;if(t<0)break;now=x[R];
                    int nxt=T2.qryr(1,1,n,R,b-s[R-1]);if(st&&nxt==R)break;
                    int pos=upper_bound(x+1,x+n+1,now+t)-x-1;
                    if(nxt==n+1||x[nxt]-now>t){b+=s[pos]-s[R-1];break;}
                    b+=s[nxt-1]-s[R-1],R=nxt,t-=x[nxt]-now,now=x[nxt],d^=1,st=1;
                }else{
                    t-=now-x[L];if(t<0)break;now=x[L];
                    int pre=T1.qryl(1,1,n,L,b+s[L]);if(pre==L)break;
                    int pos=lower_bound(x+1,x+n+1,now-t)-x;
                    if(pre==0||now-x[pre]>t){b+=s[L]-s[pos-1];break;}
                    b+=s[L]-s[pre],L=pre,t-=now-x[pre],now=x[pre],d^=1;
                }
            }
            if(q)writesp(b);else write(b);
        }
        putchar('\n');
    }
    return 0;
}
/*
cd E:/ZJ-0258/brave
g++ brave.cpp -o brave -O2 -Wall "-Wl,--stack=2000000000"
.\brave.exe
*/