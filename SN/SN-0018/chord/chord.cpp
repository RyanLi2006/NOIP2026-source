//SN-0018 江正阳 西安市铁一中学
#include <bits/stdc++.h>
using namespace std;

#define fir first
#define sec second
#define pb push_back
#define bs basic_string
#define sz(v) (int)(v).size()
#define cir(x) rep(__tmp, 1, x)
#define rd(x) scanf("%d", &(x))
#define all(v) (v).begin(), (v).end()
#define erg(i, pre, x) for(int i = (pre)[x];i;i = a[i].next)
#define rep(i, l, r) for(int i = (l), _tmp = (r);i <= _tmp;i++)
#define per(i, l, r) for(int i = (l), _tmp = (r);i >= _tmp;i--)
typedef long long LL;
typedef pair<int, int> PII;
const LL INF = 0x3f3f3f3f3f3f3f3f, INF_BIT = 0x3f;

// const int N = ;

int id, t;
int a, b;

LL ans;

void solve(){
    rd(id), rd(t);
    cir(t){
        rd(a), rd(b);
        
        if(a == b){
            printf("%d\n", a);
            continue;
        }
        ans = (LL)a / __gcd(a, b) * b;
        int d = abs(a - b);
        bs<int> pv;
        // int ma = 0;
        auto subsolve = [&](int g) -> void {
            // printf("g=%lld\n", g);
            //(d/g,(a+x)/g)=1
            //ask >a/g ()=1
            int from = (a + g - 1) / g, t = d / g;
            bs<int> cv;
            for(auto x : pv) if(t % x == 0) cv += x;
            // from = 8, cv = {2, 3, 5, 7};
            // int cnt = 0;
            for(LL i = from;;i++){
                // cnt++;
                LL /* x = i * g - a, */ cur = i * (i * g + b - a);
                if(cur >= ans) break;
                // printf("  check a/g=%lld\n", i);
                // if(__gcd(i, t) == 1) ans = min(ans, cur);
                bool flag = true;
                for(auto x : cv) if(i % x == 0){ flag = false; break; }
                if(flag){ ans = cur; break; }
            }
            // printf("%lld\n", cnt);
            // ma = max(ma, cnt);
            // printf("  ans=%lld\n", ans);
        };
        // subsolve(1);
        // exit(0);
        bs<int> v, rv;
        for(int i = 1;i <= d / i;i++) if(d % i == 0){
            v += i;
            if(i < d / i) rv += d / i;
        }
        int x = d;
        for(int i = 2;i <= x / i;i++) if(x % i == 0){
            pv += i;
            while(x % i == 0) x /= i;
        }
        if(x > 1) pv += x;
        rep(i, 0, sz(rv) - 1) subsolve(rv[i]);
        per(i, sz(v) - 1, 0) subsolve(v[i]);
        // cout << ma <<endl;
        
        printf("%lld\n", ans);
    }
}

int main(){
    // freopen("chord1.in", "r", stdin);  //std=
    // freopen("1.out", "w", stdout);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    
    solve();
    return 0;
}
