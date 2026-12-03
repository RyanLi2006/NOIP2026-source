#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int c,t,n,q,a[N],x[N],s[N],mx[N] = {LLONG_MIN};
inline int read(){
    int x = 0,f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = getchar();
    }
    return x * f;
}
void solve1(){
    n = read(),q = read();
    for(int i = 1;i <= n;i++) a[i] = read();
    for(int i = 1;i <= n;i++) x[i] = read();
    while(q--){
        int b,y,lim,l,r,f,lst,lres = 0;
        b = read(),y = read(),lim = read();
        r = lower_bound(x + 1,x + n + 1,y) - x,l = r - 1;
        if(r > n){cout << b << " ";continue;}
        f = 0,lst = y;
        while(lim > 0){
            if(f){
                if(l < 1) break;
                if(lst - x[l] > lim) break;
                lim -= lst - x[l];
                if(b >= a[l]) b += a[l],lst = x[l--],lres = 0;
                else{
                    f = 0,lst = x[l];
                    if(lres) break;
                    lres = 1;
                }
            }else{
                if(r > n) break;
                if(x[r] - lst > lim) break;
                lim -= x[r] - lst;
                if(b >= a[r]) b += a[r],lst = x[r++],lres = 0;
                else{
                    f = 1,lst = x[r];
                    if(lres) break;
                    lres = 1;
                }
            }
        }
        cout << b << " ";
    }
    cout << "\n";
}
void solve2(){
    n = read(),q = read();
    for(int i = 1;i <= n;i++) a[i] = read();
    for(int i = 1;i <= n;i++) x[i] = read();
    for(int i = 1;i <= n;i++) s[i] = s[i-1] + a[i];
    for(int i = 1;i <= n;i++) mx[i] = max(mx[i-1],a[i] - s[i-1]);
    while(q--){
        int b,y,lim;
        b = read(),y = read(),lim = read();
        int j1 = upper_bound(mx + 1,mx + n + 1,b) - mx - 1;
        int j2 = upper_bound(x + 1,x + n + 1,y + lim) - x - 1;
        cout << b + s[min({j1,j2,n})] << " ";
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c = read(),t = read();
    while(t--){
        if(15 <= c && c <= 17) solve2();
        else solve1();
    }
    return 0;
}
