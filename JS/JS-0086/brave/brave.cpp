#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 i128;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
namespace fastio{
    const int SZ=1<<20;
    char buf[SZ],*p1,*p2,ch,sgn;
    #define gc() ((p1==p2&&(p1=buf,p2=p1+fread(buf,1,SZ,stdin))),(p1==p2?EOF:*p1++))
    template<typename T>
    inline void read(T &x){
        x=0; sgn=1; ch=gc();
        while(!isdigit(ch)){
            if(ch=='-') sgn=-1;
            ch=gc();
        }
        while(isdigit(ch)){
            x=x*10+(ch-'0');
            ch=gc();
        }
        x*=sgn;
    }
    #undef gc
}
using fastio::read;
template<typename T>inline void chmin(T &x,T y){
    if(x>y) x=y;
}
template<typename T>inline void chmax(T &x,T y){
    if(x<y) x=y;
}
namespace chennie_bless_me{

// mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());

// O(qlognlogV) 
// t2<t1 btw
// 2.012s
// scary

const int N=5e5+5;
int C;
int n,q;
ll a[N],x[N];
ll pre[N],suf[N];
ll g[20][N],h[20][N];
int lg[N];
void solve(){
    read(n); read(q); lg[0]=-1;
    for(int i=1;i<=n;i++) read(a[i]);
    for(int i=1;i<=n;i++) read(x[i]);
    for(int i=1;i<=n;i++){
        lg[i]=lg[i>>1]+1;
        pre[i]=pre[i-1]+a[i];
        g[0][i]=pre[i-1]-a[i];
    }
    suf[n+1]=0; a[n+1]=0;
    for(int i=n;i>=1;i--){
        suf[i]=suf[i+1]+a[i];
        h[0][i]=suf[i+1]-a[i];
    }
    x[n+1]=1e16; x[0]=-1e16;
    for(int i=1;i<=lg[n];i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            g[i][j]=min(g[i-1][j],g[i-1][j+(1<<i-1)]);
            h[i][j]=min(h[i-1][j],h[i-1][j+(1<<i-1)]);
        }
    }
    auto query1=[&](int l,int r){
        int k=lg[r-l+1];
        return min(g[k][l],g[k][r-(1<<k)+1]);
    };
    auto query2=[&](int l,int r){
        int k=lg[r-l+1];
        return min(h[k][l],h[k][r-(1<<k)+1]);
    };
    int maxA=*max_element(a+1,a+n+1);
    for(int i=1;i<=q;i++){
        int y; ll b,r;
        read(b); read(y); read(r);
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        int p=lower_bound(x+1,x+n+1,y)-x;
        int dir=1,L=p-1,R=p,cnt=0;
        while(r>=0&&p<=n&&p>=1&&cnt<2){
            ll t=abs(y-x[p]);
            if(t>r) break;
            r-=t; y=x[p];
            if(dir==1){
                int ql=p,qr=n+1,mid;
                while(ql<qr){
                    mid=ql+qr>>1;
                    if(query1(p,mid)<pre[p-1]-b) qr=mid;
                    else ql=mid+1;
                }
                int k=min(ql,(int)(upper_bound(x+p,x+n+1,y+r)-x));
                // cerr<<"R "<<p<<' '<<r<<' '<<ql<<' '<<upper_bound(x+p,x+n+1,y+r)-x<<" , ";
                if(k==p){
                    cnt++; dir^=1; p=L;
                    continue;
                }
                b+=pre[k-1]-pre[p-1];
                r-=x[k]-x[p]; y=x[k];
                R=k; p=L; dir^=1;
                cnt=0;
            }
            else{
                int ql=0,qr=p,mid;
                while(ql<qr){
                    mid=ql+qr+1>>1;
                    if(query2(mid,p)<suf[p+1]-b) ql=mid;
                    else qr=mid-1;
                }
                int k=max(ql,(int)(lower_bound(x+1,x+p+1,y-r)-x-1));
                // cerr<<"L "<<p<<' '<<r<<' '<<ql<<' '<<upper_bound(x+p,x+n+1,y+r)-x<<" , ";
                if(k==p){
                    cnt++; dir^=1; p=R;
                    continue;
                }
                b+=suf[k+1]-suf[p+1];
                r-=x[p]-x[k]; y=x[k];
                L=k; p=R; dir^=1;
                cnt=0;
            }
            /*
            if(b>=a[p]){
                y=x[p];
                b+=a[p];
                if(dir==1){
                    p++; 
                    R=p;
                }
                else{
                    p--;
                    L=p;
                }
                cnt=0;
            }
            else{
                cnt++;
                y=x[p];
                if(dir==1){
                    p=L;
                }
                else{
                    p=R;
                }
                dir^=1;
            }
            if(cnt==2) break;
            if(b>=maxA){
                if(dir==1){
                    int k=upper_bound(x+p,x+n+1,y+r)-x;
                    b+=preA[k-1]-preA[p-1];
                    break;
                }
                else{
                    int k=lower_bound(x+1,x+p+1,y-r)-x;
                    b+=preA[p]-preA[k-1];
                    break;
                }
            }
            */
        }
        // cerr<<L<<' '<<R<<'\n';
        cout<<b<<' ';
    }
    cout<<'\n';
    // for(int i=1;i<=n;i++) cerr<<g[0][i]<<' ';cerr<<'\n';
}

void main(){
    int T; read(C); read(T);
    while(T--) solve();
}
}
int main(){
    assert(freopen("brave.in","r",stdin));
    assert(freopen("brave.out","w",stdout));
    ios::sync_with_stdio(0);
    cin.tie(0);
    chennie_bless_me::main();
    return 0;
}
/*
g++ brave.cpp -o b -std=c++14 -O2
g++ brave.cpp -o b -std=c++14 -fsanitize=address,undefined -Wall -Wextra -Wshadow -Wstack-usage=64
*/