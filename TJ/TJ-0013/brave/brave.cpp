#include<bits/stdc++.h>
using namespace std;
using LL = long long;
#define For(a,b,c) for(int a=(b);a<=(c);a++)
#define Rep(a,b,c) for(int a=(b);a>=(c);a--)
const int N=1e6+10;

#define int long long

template <typename T> void tomin(T &a,const T &b){a=(a<b?a:b);}
template <typename T> void tomax(T &a,const T &b){a=(a<b?b:a);}

template <typename T> void read(T &x){
    T w=0,f=1;
    int ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-f;
        ch=getchar();
    }
    while(isdigit(ch)){
        w=(w<<3)+(w<<1)+ch-48;
        ch=getchar();
    }
    x=f*w;
}

int n,m;

LL a[N],x[N];
LL s[N],s1[N],s2[N];
struct Q{
    LL b,t;
    int l,r;
    int op;
}q[N];
LL ans[N];

int lg2[N];
const int K=21;
struct ST{
    LL st[K][N];
    void init(LL a[],int n){
        For(i,0,n) st[0][i]=a[i];
        // cerr<<"0="<<st[0][0]<<"\n";
        For(i,1,K-1){
            For(j,0,n){
                int x=j+(1<<(i-1));
                if(x>n) continue;
                st[i][j]=max(st[i-1][j],st[i-1][x]);
            }
        }
    }
    LL query(int l,int r){
        int len=lg2[r-l+1];
        return max(st[len][l],st[len][r-(1<<len)+1]);
    }
}st1,st2;

namespace S1{
    LL dis(int l,int r){
        return abs(x[l]-x[r]);
    }
    LL sum(int l,int r){
        return s[r]-s[l-1];
    }
    bool solve(Q &p){
        #ifdef MYDEBUG
            cerr<<"p:{"<<p.b<<","<<p.t<<",{"<<p.l<<","<<p.r<<"},"<<p.op<<"}\n";
        #endif
        if(p.t<0) return 0;
        if(p.t==0){//why RE?
            int qwq=p.op?p.r:p.l;
            #ifdef MYDEBUG
                cerr<<"op="<<p.op<<" qwq="<<qwq<<"\n";
            #endif
            if(p.b>=a[qwq]) p.b+=a[qwq];
            return 0;
        }
        // int qwq=p.op?p.r:p.l;
        // if(p.b<a[qwq]){
        //     if(p.op==1){
        //         p.t-=dis(p.r,p.l);
        //         p.op=1;
        //         return 1;
        //     }
        //     else return 0;
        // }
        int L=p.l,R=p.r;
        if(p.op==0){
            if(p.l==0) return 0;
            int l=0,r=p.l,ans=p.l+1;
            while(l<=r){
                int mid=(l+r)>>1;
                LL w1=p.b+s[p.l],w2=st1.query(mid,p.l);
                #ifdef MYDEBUG
                    cerr<<"mid="<<mid <<" w="<<w1<<" >=? "<<w2 <<"\n";
                    // if(mid==0) printf("%d %d %d %d\n",st1.query(mid,p.l),st1.st[0][0],st1.st[0][1],st1.st[1][0]);
                #endif
                if(w1>=w2) r=mid-1,ans=mid;
                else l=mid+1;
            }
            if(ans!=p.l+1){
                if(dis(p.l,ans)>=p.t){
                    int it=lower_bound(x+1,x+1+n,x[p.l]-p.t)-x;
                    if(it<=p.l) p.b+=sum(it,p.l);
                    return 0;
                }
                else{
                    p.t-=dis(p.l,ans-1);
                    p.b+=sum(ans,p.l);
                    p.t-=dis(ans-1,p.r);
                    p.l=ans-1;
                }
            }
            else{
                p.t-=dis(p.l,ans-1);
                p.t-=dis(ans-1,p.r);
            }
        }
        else{
            if(p.r==n+1) return 0;
            int l=p.r,r=n+1,ans=p.r-1;
            while(l<=r){
                int mid=(l+r)>>1;
                #ifdef MYDEBUG
                    int w1=p.b-s[p.r-1],w2=st2.query(p.r,mid);
                    cerr<<"mid="<<mid <<" w="<<w1<<" >=? "<<w2 <<"\n";
                #endif
                if(p.b-s[p.r-1]>=st2.query(p.r,mid)) l=mid+1,ans=mid;
                else r=mid-1;
            }
            if(ans!=p.r-1){
                if(dis(p.r,ans)>=p.t){
                    int it=upper_bound(x+1,x+1+n,x[p.r]+p.t)-x-1;
                    if(it>=p.r) p.b+=sum(p.r,it);
                    return 0;
                }
                else{
                    p.t-=dis(p.r,ans+1);
                    p.b+=sum(p.r,ans);
                    p.t-=dis(ans+1,p.l);
                    p.r=ans+1;
                }
            }
            else{
                p.t-=dis(p.r,ans+1);
                p.t-=dis(ans+1,p.l);
            }
        }
        p.op^=1;
        if(p.l==L&&p.r==R&&p.op==1) p.t=-1;
        return 1;
    }
    void solve(){
        For(i,1,m){
            while(solve(q[i]));
            printf("%lld%c",q[i].b,(i==m?'\n':' '));
            #ifdef MYDEBUG
                cerr<<"\n";
            #endif
        }
        #ifdef MYDEBUG
            cerr<<"\n";
        #endif
    }
}

int C,T;
void mian(){
    read(n),read(m);
    For(i,1,n) read(a[i]);
    s[0]=0;
    For(i,1,n) s[i]=s[i-1]+a[i];
    s[n+1]=s[n];
    For(i,1,n) read(x[i]);
    a[0]=1e18,a[n+1]=1e18;
    x[0]=-1e16,x[n+1]=1e16;
    For(i,1,n){
        s2[i]=a[i]-s[i-1];
        s1[i]=a[i]+s[i];
        #ifdef MYDEBUG
            cerr<<"i="<<i<<" s1="<<s1[i]<<" s2="<<s2[i]<<"\n";
        #endif
    }
    s1[0]=s2[0]=1e18;
    s1[n+1]=s2[n+1]=1e18;
    st1.init(s1,n+1);
    st2.init(s2,n+1);
    For(i,1,m){
        LL b,y,t;
        read(b),read(y),read(t);
        int j=lower_bound(x+1,x+1+n,y)-x;
        q[i]={b,t-(x[j]-y),j-1,j,1};
    }
    if(1) return S1::solve();
}
signed main(){
    #define FILES
    #ifdef NOFILES//why can't uif?
        #undef FILES
    #endif
    #ifdef FILES
        freopen("brave.in","r",stdin);
    #endif
        freopen("brave.out","w",stdout);
    read(C),read(T);
    lg2[1]=0;
    For(i,2,1e6) lg2[i]=lg2[i/2]+1;
    while(T--) mian();
    return 0;
}

/*

wait a minuit, O(zhuan) is right ?!

haaa!!!!!

99957c99957
< 14 22 22 3 36 75
---
> 14 22 22 3 11 75

77649c77649
< 11 1 51 31 3 1
---
> 11 1 36 31 3 1

g++ brave.cpp -o brave.exe -std=c++14 -O2 -Wall -DNOFILES

time ./brave.exe -ulimit -v 2000000
*/