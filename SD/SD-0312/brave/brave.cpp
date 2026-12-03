#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define pll pair<ll, ll>
#define pb push_back
const int BUFSI = 1<<20;
char buf[BUFSI], *bg = buf, *ed = buf;
inline int gc() {
    if(bg == ed) {
        bg = buf;
        ed = buf + fread(buf, 1, BUFSI, stdin);
    }
    if(bg == ed) return EOF;
    return *bg++;
}
template<typename T>
void fr(T &x) {
    x = 0;
    int ch = gc(), sgn = 0;
    while(ch != EOF && !isdigit(ch)) {
        sgn |= ch == '-';
        ch = gc();
    }
    while(ch != EOF && isdigit(ch)) {
        x = x*10 + ch - '0';
        ch = gc();
    }
    if(sgn) x = -x;
}
template<typename T, typename ...A> 
void fr(T &x, A &...a) {
    fr(x);
    fr(a...);
}
const int N = 5e5+5;
int c, T;
int n, q;
struct mons {
    ll id, x, atk;
    bool operator< (const mons &b) const{
        return x < b.x;
    }
} a[N];
ll sum[N];
ll x[N], atk[N];
ll st[2][20][N];

void initst() {
    for(int i = 1; i <= n; i++) {
        st[1][0][i] = atk[i];
    }
    for(int b = 1; b < 20; b++) {
        for(int i = 1+(1<<b)-1; i <= n; i++) {
            st[1][b][i] = max(st[1][b-1][i-(1<<(b-1))],
                st[1][b-1][i]- sum[i-(1<<(b-1))]+sum[i-(1<<b)]);
        }
    }

    for(int i = 1; i <= n; i++) {
        st[0][0][i] = atk[i];
    }
    for(int b = 1; b < 20; b++) {
        for(int i = 1; i <= n-(1<<b)+1; i++) {
            st[0][b][i] = max(st[0][b-1][i+(1<<(b-1))], 
                st[0][b-1][i]- sum[i+(1<<b)-1]+sum[i+(1<<(b-1))-1]);
        }
    }
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    fr(c, T);
    while(T--) {
        fr(n, q);
        for(int i = 1; i <= n; i++) {
            fr(a[i].atk);
            a[i].id = i;
        }
        for(int i = 1; i<= n; i++) {
            fr(a[i].x);
        }
        sort(a+1, a+1+n);
        for(int i = 1; i <= n; i++) {
            atk[i] = a[i].atk;
            sum[i] = sum[i-1] + atk[i];
            x[i] = a[i].x;
        }
        x[0] = -1e16;
        initst();

        while(q--) {
            ll b, y, r;
            fr(b, y, r);
            bool R = 1;
            ll rdx, ldx;
            rdx = lower_bound(x+1, x+1+n, y) - x;
            ldx = rdx - 1;
            int sym = 0;

            while(1) {
                if(R) {
                    ll tmp = rdx;
                    bool sym1 = 0;
                    for(int bit = 19; bit >= 0; bit--) {
                        int nxt = rdx+(1<<bit)-1;
                        if(nxt > n) continue;
                        if(b >= st[1][bit][nxt] && r >= x[nxt]-y) {
                            b += sum[nxt]-sum[rdx-1];
                            rdx = nxt+1;
                            r -= x[nxt]-y;
                            y = x[nxt];
                            sym1 = 1;
                        }
                    }
                    if(!sym1) sym++;
                    else sym = 0;
                    if(rdx == n+1) {
                        cout << b << ' ';
                        break;
                    }
                    R^=1;
                } else {
                    ll tmp = ldx;
                    bool sym1 = 0;
                    for(int bit = 19; bit >= 0; bit--) {
                        int nxt = ldx-(1<<bit)+1;
                        if(nxt <= 0) continue;
                        if(b >= st[0][bit][nxt] && r >= x[nxt]-y) {
                            b += sum[ldx]-sum[nxt-1];
                            ldx = nxt-1;
                            r -= y-x[nxt];
                            y = x[nxt];
                        }
                    }
                    if(!sym1) sym++;
                    else sym = 0;
                    if(ldx == 0) {
                        cout << b << ' ';
                        break;
                    }
                    R^=1;
                }
                if(r == 0 || sym == 2){
                    cout << b << ' ';
                    break;
                }

            }
            
        }
        cout << '\n';
    }
}