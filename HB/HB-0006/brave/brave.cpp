#include<bits/stdc++.h>
using namespace std;

const int N=525005;
long long sum[N<<1],pre[N<<1],suf[N<<1],SA[N];
int Tid,Tcnt,n,q,tot,A[N],X[N];

template<typename qwq>inline void cmin(qwq &a,qwq b){(a>b)&&(a=b);}
template<typename qwq>inline void cmax(qwq &a,qwq b){(a<b)&&(a=b);}
template<typename qwq>inline qwq pmin(qwq a,qwq b){return a<b?a:b;}
template<typename qwq>inline qwq pmax(qwq a,qwq b){return a>b?a:b;}
template<typename qwq>inline void read(qwq &a){
    a=0;int c=getchar(),f=0;
    while(!isdigit(c)) f|=c=='-',c=getchar();
    while(isdigit(c)) a=10*a+c-'0',c=getchar();
    if(f) a=-a;
}
template<typename qwq>inline void write(qwq a,char c){
    int stk[20],top=0;
    do{
        stk[++top]=a%10,a/=10;
    }while(a);
    while(top) putchar('0'+stk[top--]);
    putchar(c);
}

void init(){
    for(int i=1;i<=n;i++) read(A[i]);
    for(int i=1;i<=n;i++) read(X[i]);
    for(int i=1;i<=n;i++) SA[i]=SA[i-1]+A[i];
    tot=1<<__lg(2*n+5),X[n+1]=X[n]+1,X[0]=X[1]-1,SA[n+1]=SA[n];
    memset(sum,0,sizeof(long long)*(tot+tot+3));
    memset(pre,0,sizeof(long long)*(tot+tot+3));
    memset(suf,0,sizeof(long long)*(tot+tot+3));
    for(int i=1;i<=n;i++) sum[i+tot]=A[i];
    for(int i=tot-1;i>=1;i--) sum[i]=sum[i<<1]+sum[i<<1|1];
    for(int i=1;i<=n;i++) pre[i+tot]=A[i];
    for(int i=tot-1;i>=1;i--){
        pre[i]=pmax(pre[i<<1],pre[i<<1|1]-sum[i<<1]);
    }
    for(int i=1;i<=n;i++) suf[i+tot]=A[i];
    for(int i=tot-1;i>=1;i--){
        suf[i]=pmax(suf[i<<1|1],suf[i<<1]-sum[i<<1|1]);
    }
}

inline int calcpre(int p,long long x){
    for(;p<tot;){
        if(suf[p<<1|1]>x) p=p<<1|1;
        else x+=sum[p<<1|1],p=p<<1;
    }
    return pmax(0,p-tot);
}
inline int findpre(int p,long long x){
    for(p+=tot+1;p;p>>=1){
        if((p&1)&&suf[p^1]>x) return calcpre(p^1,x);
        if(p&1) x+=sum[p^1];
    }
    return 0;
}
inline int calcnxt(int p,long long x){
    for(;p<tot;){
        if(pre[p<<1]>x) p=p<<1;
        else x+=sum[p<<1],p=p<<1|1; 
    }
    return pmin(p-tot,n+1);
}
inline int findnxt(int p,long long x){
    for(p+=tot-1;p;p>>=1){
        if((p&1)==0&&pre[p^1]>x) return calcnxt(p^1,x);
        if((p&1)==0) x+=sum[p^1];
    }
    return n+1;
}

void solve(){
    read(n),read(q),init();long long t,b;
    for(int z=1,y,l,r,nl,nr;z<=q;z++){
        read(b),read(y),read(t);
        r=lower_bound(X+1,X+1+n,y)-X;
        for(l=r-1,t+=y-X[l];;l=nl,r=nr){//(l,r)
            nr=findnxt(r,b);
            // fprintf(stderr,"%d ",nr);
            if(X[nr]-X[l]>t){
                nr=upper_bound(X+r,X+1+n,X[l]+(int)t)-X;
                b+=SA[nr-1]-SA[r-1];break;
            }
            t-=(X[nr]-X[l]),b+=SA[nr-1]-SA[r-1];
            if(nr==n+1) break;
            nl=findpre(l,b);
            // fprintf(stderr,"%d ",nl);
            if(X[nr]-X[nl]>t){
                nl=lower_bound(X+1,X+l+1,X[nr]-(int)t)-X-1;
                b+=SA[l]-SA[nl];break;
            }
            t-=(X[nr]-X[nl]),b+=SA[l]-SA[nl];
            if(nl==0||(nl==l&&nr==r)) break;
        }
        write(b,(z==q)?'\n':' ');
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(read(Tid),read(Tcnt);Tcnt--;) solve();
    return 0;
}