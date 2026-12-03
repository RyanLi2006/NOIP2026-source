#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define ull unsigned long long
#define ui unsigned int
#define vi vector<int>
#define pii pair<int,int>
#define fi first
#define se second
#define gc getchar_unlocked
#define pc putchar_unlocked
#define debug(x) cerr<<#x<<"="<<x<<'\n'
using namespace std;
namespace IO{
    template<typename T>
    inline void read(T &x){
        x=0;bool f=1;
        char c=gc();
        while(c<'0'||c>'9'){if(c=='-')f=0;c=gc();}
        while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=gc();
        x=f?x:-x;
    }
    template<typename T>
    void write(T x){
        if(x<0) pc('-'),x=-x;
        if(x>9) write(x/10);
        pc(x%10+'0');
    }
}using namespace IO;
const int N=5e5+5;
int n,q;
struct node{
    int x,a;bool fl;
}a[N];
inline void solve(){
    read(n),read(q);
    rep(i,1,n) read(a[i].a);
    rep(i,1,n) read(a[i].x);
    a[n+1].x=a[n].x,a[0].x=a[1].x;
    while(q--){
        ll b,x0,x=n+1,fl=1,r;
        read(b),read(x0),read(r);
        rep(i,1,n) a[i].fl=1;
        rep(i,1,n) if(a[i].x>x0){x=i;r-=a[i].x-x0;break;}
        if(r<0){write(b),pc(' ');continue;}
        bool f=0;
        if(b>=a[x].a) b+=a[x].a,a[x].fl=0,f=1;
        else fl=-1;
        while(r>0){
            if(fl==1){
                if(x>=n) break;
                ++x,r-=a[x].x-a[x-1].x;
                while(x<=n&&!a[x].fl) ++x,r-=a[x].x-a[x-1].x;
                if(r<0) break;
                if(x==n+1) break;
                if(b>=a[x].a) b+=a[x].a,a[x].fl=0,f=1;
                else{
                    if(!f) break;
                    fl=-1,f=0;
                }
            }else{
                if(x<=1) break;
                --x,r-=a[x+1].x-a[x].x;
                while(x>=1&&!a[x].fl) --x,r-=a[x].x-a[x+1].x;
                if(r<0) break;
                if(x==0) break;
                if(b>=a[x].a) b+=a[x].a,a[x].fl=0,f=1;
                else{
                    if(!f) break;
                    fl=1,f=0;
                }
            }
        }
        write(b);
        if(q!=0) pc(' ');
    }
    pc('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int tid,T;
    read(tid),read(T);
    while(T--) solve();
    return 0;
}