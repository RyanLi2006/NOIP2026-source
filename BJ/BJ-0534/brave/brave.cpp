#include <bits/stdc++.h>
#define rept(i,a,b) for(int i(a);i<=(b);++i)
#define rep(i,a,b) for(int i(a);i<b;++i)
#define pert(i,a,b) for(int i(a);i>=(b);--i)
#define per(i,a,b) for(int i(a);i>(b);--i)
#define fi first
#define se second
#define me(x,y) memset(x,y,sizeof(x))
#define int long long
#define ull unsigned long long
#define db double
using namespace std;

char buf[1<<22],*p1,*p2;
#define gc (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<22,stdin))==buf?EOF:*p1++)
#define pc putchar
template<typename T>
inline void rd(T &x){
    char c;
    bool f=false;
    while((c=gc)<'0'||c>'9') if(c=='-') f=true;
    for(x=c^48;(c=gc)>='0'&&c<='9';x=(x<<3)+(x<<1)+(c^48));
    if(f) x=-x;
}
template<typename T>
inline void wr(T x){
    if(x<0) pc('-'),x=-x;
    x<10?pc(x|48):(wr(x/10),pc(x%10|48));
}

constexpr int N=5e5+5,L=19,INF=1e17;

int a[N],x[N],s[N];
int pre[L][N],suf[L][N];
int n,q;

inline int askPre(int l,int r){
    if(l>r) return -INF;
    int d=__lg(r-l+1);
    return max(pre[d][l],pre[d][r-(1<<d)+1]);
}
inline int askSuf(int l,int r){
    if(l>r) return -INF;
    int d=__lg(r-l+1);
    return max(suf[d][l],suf[d][r-(1<<d)+1]);
}

void solve(){
    rd(n),rd(q);
    x[0]=-INF;
    x[n+1]=INF;
    rept(i,1,n) rd(a[i]);
    rept(i,1,n) rd(x[i]);
    rept(i,1,n) s[i]=s[i-1]+a[i];
    rept(i,1,n){
        pre[0][i]=a[i]+s[i];
        suf[0][i]=a[i]-s[i-1];
    }
    rept(j,1,__lg(n)) rept(i,1,n-(1<<j)+1){
        pre[j][i]=max(pre[j-1][i],pre[j-1][i+(1<<j-1)]);
        suf[j][i]=max(suf[j-1][i],suf[j-1][i+(1<<j-1)]);
    }
    while(q--){
        int aCur,xCur,t,lb,rb,i;
        rd(aCur),rd(xCur),rd(t);
        rb=upper_bound(x+1,x+n+1,xCur)-x;
        lb=rb-1;
        // (lb,rb)开区间
        // lb：左限制
        // rb：右限制
        while(true){
            if(askSuf(rb,n)<=aCur-s[rb-1]) i=n+1;
            else{
                int l=rb,r=n,mid;
                while(l<r){
                    mid=l+r>>1;
                    (askSuf(l,mid)>aCur-s[rb-1])?r=mid:l=mid+1;
                }
                i=l;
            }
            int tReq=x[i]-xCur;
            if(tReq>=t){
                int l=rb-1,r=i-1,mid;
                while(l<r){
                    mid=l+r+1>>1;
                    (x[mid]-xCur<=t)?l=mid:r=mid-1;
                }
                if(l>=rb) aCur+=s[l]-s[rb-1];
                break;
            }
            aCur+=s[i-1]-s[rb-1];
            xCur=x[i];
            t-=tReq;
            rb=i;
            if(askPre(1,lb)<=aCur+s[lb]) i=0;
            else{
                int l=1,r=lb,mid;
                while(l<r){
                    mid=l+r+1>>1;
                    (askPre(mid,r)>aCur+s[lb])?l=mid:r=mid-1;
                }
                i=l;
            }
            tReq=xCur-x[i];
            if(tReq>=t){
                int l=i+1,r=lb+1,mid;
                while(l<r){
                    mid=l+r>>1;
                    (xCur-x[mid]<=t)?r=mid:l=mid+1;
                }
                if(l<=lb) aCur+=s[lb]-s[l-1];
                break;
            }
            aCur+=s[lb]-s[i];
            xCur=x[i];
            t-=tReq;
            if(i==lb) break;
            lb=i;
        }
        wr(aCur),pc(' ');
    }
    pc('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    rd(C),rd(T);
    while(T--) solve();
    return 0;
}