#include <iostream>
#include <cstdio>
#include <algorithm>
#include <set>
#define N 500005
#define ll long long
#define INF (ll)1e18
#define PII pair<int, int>
#define lowbit(x) x&(-x)

using namespace std;
inline ll rd(){
    ll res=0, f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-') f=-1; ch=getchar(); }
    while(ch>='0'&&ch<='9') res=(res<<3)+(res<<1)+(ch^48), ch=getchar();
    return res*f;
}
int c, n, q;
ll a[N], x[N], mx;
set<int> s;
void solve(){
    n=rd(), q=rd(), mx=0, s.clear();
    for(int i=1; i<=n; i++) a[i]=rd(), mx=max(mx, a[i]);
    for(int i=1; i<=n; i++) x[i]=rd();
    x[0]=-INF, x[n+1]=INF;
    while(q--){
        s.clear();
        for(int i=1; i<=n; i++) s.insert(i);
        ll B=rd(), y=rd(), T=rd(), b=B;
        int p=lower_bound(x+1, x+n+1, y)-x;
        if(b<a[p]&&b<a[p-1]){
            printf("%lld", b); if(q) putchar(' ');
            continue;
        }
        ll dt=0, t=0, f=1;
        if(b>=a[p]) dt=x[p-1]-y, y=p-1;
        if(b<a[p]) dt=x[p]-y, y=p, f=0;
        ll l=INF, r=-INF;
        // f=0/1: 反/正方向
        while(t+dt<=T){
            if(s.empty()) break;
            if(f){
                int f1=0;
                auto it=s.lower_bound(y+1);
                if(it==s.end()) break;
                t+=x[*it]-x[y];
                int res=(*it);
                if(t+dt<=T&&a[res]<=b) b+=a[res];
                while(t+dt<=T&&a[res]<=b){
                    s.erase(res);
                    auto it=s.lower_bound(res+1);
                    if(it==s.end()){f1=1; break; }
                    t+=x[*it]-x[res], res=(*it);
                    if(t+dt<=T&&a[res]<=b) b+=a[res];
                }
                if(f1) break;
                y=res;
                if(y==r) break; r=y;
            }
            else{
                int f1=0;
                auto it=s.upper_bound(y-1);
                if(it==s.begin()) break;
                it=prev(it), t+=x[y]-x[*it];
                int res=(*it);
                if(t+dt<=T&&a[res]<=b) b+=a[res];
                while(t+dt<=T&&a[res]<=b){
                    s.erase(res);
                    auto it=s.upper_bound(res-1);
                    if(it==s.begin()){f1=1; break; }
                    it=prev(it), t+=x[res]-x[*it], res=(*it);
                    if(t+dt<=T&&a[res]<=b) b+=a[res];
                }
                if(f1) break;
                y=res;
                if(y==l) break; l=y;
            }
            f^=1;
        }
        printf("%lld", b);
        if(q) putchar(' ');
    }
    puts("");
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c=rd();
    for(int tt=rd(); tt--; solve());

    return 0;
}
/*
g++ brave.cpp -o t -std=c++14 -O2 -static -Wall

BE BRAVE!

diff brave2.ans brave.out
*/