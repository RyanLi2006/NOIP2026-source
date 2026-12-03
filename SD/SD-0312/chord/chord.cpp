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
int c, T;
ll a, b;
ll dis;
vector<ll>d;

void Pri() {
    ll sqr = sqrt(dis)+1;
    if(dis == 1) {
        d.pb(1);
        return;
    }
    for(int i = 1; i <= sqr; i++) {
        if(dis%i == 0){
            d.pb(i);
            d.pb(dis/i);
        }
    }
}

ll clac() {
    ll ans = a*b;
    ll r = b%dis;
    ll dr = dis-r;
    if(r == 0) ans = min(ans, a*b/dis);
    for(ll v:d) {
        ll x = v-r + (v < r ? dis:0);
        ans = min(ans, (a+x)*(b+x)/v);
    }
    return ans;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    fr(c, T);
    while(T--) {
        d.clear();
        fr(a, b);
        if(b < a) swap(b, a);
        dis = b-a;
        if(dis == 0) {
            cout << b << '\n';
            continue;
        } else if(dis == 1) {
            cout << a*b << '\n';
            continue; 
        }
        Pri();
        ll ans = clac();
        cout << ans << '\n';
        
    }
}