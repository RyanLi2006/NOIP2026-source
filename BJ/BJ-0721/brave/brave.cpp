#include<bits/stdc++.h>
#define fi first
#define se second
#ifndef __linux__
#define gc getchar
#define pc putchar
#else
#define gc getchar_unlocked
#define pc putchar_unlocked
#endif
#define W(x) cerr<<#x<<':'<<x<<'\n'
#define dbg cerr<<"\n------------\n"
using namespace std;
using ll=long long;
using db=double;
using ull=unsigned long long;
namespace IO{
    template<typename T> inline void rd(T &x){
        x=0;
        bool f = 0;
        char c = gc();
        for(;!isdigit(c);c=gc())if(c=='-')f=1;
        for(;isdigit(c);c=gc())x=(x<<1)+(x<<3)+(c^48);
        if(f)x=-x;
    }
    template<typename T> inline void prt(T x){
        if(x<0){pc('-');x=-x;}
        if(x>9)prt(x/10);
        pc(x%10+'0');
    }
}using namespace IO;
const int N = 5e5+10;
const int M = 5e5+10;
const ll MOD = 998244353;
int n,q;
ll a[N],sum[N];
int x[N],stk[N],top,nxt[20][N],pre[20][N];
void init(int n){
    for(int i = 0;i<=n+5;i++){
        sum[i] = a[i] = x[i] = pre[0][i] = nxt[0][i] = 0;
    }
}
void solve(){
    rd(n),rd(q);
    init(n);
    for(int i = 1;i<=n;i++){
        rd(a[i]);
        sum[i] = sum[i-1] + a[i];
    }
    sum[n+1] = sum[n];
    for(int i = 1;i<=n;i++){
        rd(x[i]);
    }
    x[n+1] = 1e9+10;
    x[0] = -1e9-10;
    a[n+1] = 1e9+10;
    a[0] = 1e9+10;
    top = 0;
    for(int i = 1;i<=n;i++){
        while(top&&a[stk[top]]<a[i]){
            nxt[0][stk[top]] = i;
            --top;
        }
        stk[++top] = i;
    }
    while(top){
        nxt[0][stk[top--]] = n+1;
    }
    top = 0;
    for(int i = n;i>=1;i--){
        while(top&&a[stk[top]]<a[i]){
            pre[0][stk[top]] = i;
            --top;
        }
        stk[++top] = i;
    }
    while(top)pre[0][stk[top--]] = 0;
    nxt[0][0] = 1;
    nxt[0][n+1] = n+1;
    pre[0][0] = 0;
    pre[0][n+1] = n;
    for(int i = 0;i<=n+1;i++){
        for(int j = 1;j<=19;j++){
            pre[j][i] = pre[j-1][pre[j-1][i]];
        }
    }
    for(int i = n+1;i>=0;i--){
        for(int j = 1;j<=19;j++){
            nxt[j][i] = nxt[j-1][nxt[j-1][i]];
        }
    }
    while(q--){
        ll b,y,r;
        rd(b),rd(y),rd(r);
        int now = upper_bound(x+1,x+1+n,y) - x;
        int L = now,R = now-1;
        if(R==n){
            prt(b);
            pc(' ');
            continue;
        }
        int lstL=L,lstR=R;
        while(1){
            for(int i = 19;i>=0;i--){
                if(r-(x[nxt[i][R]]-y)>=0&&a[nxt[i][R]]<=b+sum[nxt[i][R]-1] - sum[R]){
                    int oldR = R;
                    R = nxt[i][R];
                    r -= x[R] - y;
                    y = x[R];
                    b += sum[R] - sum[oldR];
                }
            }
            int LL = R+1,rr = nxt[0][R]-1,res = -1;
            while(LL<=rr){
                int mid = (LL+rr)>>1;
                if(r-(x[mid]-y)>=0){
                    LL = mid+1;
                    res = mid;
                }else{
                    rr = mid-1;
                }
            }
            if(res!=-1){
                int oldR = R;
                R = res;
                r -= x[R] - y;
                y = x[R];
                b += sum[R] - sum[oldR];
            }
            {
                r -= x[R+1] - y;
                y = x[R+1];
            }
            if(r<=0||R==n+1){
                break;
            }
            // left
            for(int i = 19;i>=0;i--){
                if(r-(y-x[pre[i][L]])>=0&&a[pre[i][L]]<=b+sum[L-1]-sum[pre[i][L]]){
                    int oldL = L;
                    L = pre[i][L];
                    r -= y - x[L];
                    y = x[L];
                    b += sum[oldL-1] - sum[L-1];
                }
            }
            LL = pre[0][L]+1,rr = L-1,res = -1;
            while(LL<=rr){
                int mid = (LL+rr)>>1;
                if(r-(y-x[mid])>=0){
                    res = mid;
                    rr = mid-1;
                }else{
                    LL = mid+1;
                }
            }
            if(res!=-1){
                int oldL = L;
                L = res;
                r -= y - x[L];
                y = x[L];
                b += sum[oldL-1] - sum[res-1];
            }
            {
                r -= y - x[L-1];
                y = x[L-1];
            }
            if(r<=0||L==0){
                break;
            }
            if(L==lstL&&R==lstR){
                break;
            }
            lstL = L;
            lstR = R;
        }
        prt(b);
        pc(' ');
    }
    pc('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    rd(c),rd(t);
    while(t--){
        solve();
    }
    return 0;
}
/*
oldL-1:4
L-1:2
oldL-1:2
L-1:0
R:5
oldR:4
R:6
oldR:5
36 
*/