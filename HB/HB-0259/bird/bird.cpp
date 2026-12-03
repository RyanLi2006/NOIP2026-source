#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f first
#define s second
#define pii pair<int,int>
inline ll operator ^(const pii &x,const pii &y) {return x.f*y.s-x.s*y.f;}
inline ll operator *(const pii &x,const pii &y) {return x.f*y.f+x.s+y.s;}
inline pii operator +(const pii &x,const pii &y) {return {x.f+y.f,x.s+y.s};}
inline pii operator -(const pii &x,const pii &y) {return {x.f-y.f,x.s-y.s};}
#define lowbit(op) (op&-op)

const int maxn=5010;
const ll Mod=1e9+7;
int c,t;
int n,a[maxn],p;
ll fast_pow(ll y) {
    ll cnt=1;ll x=p;
    while(y) {
        if(y&1ll) cnt=cnt*x%Mod;
        x=x*x%Mod;y>>=1;
    }
    return cnt;
}

namespace baoli{
    int b[maxn];
    bool ap[maxn];
    ll ans=0;
    void solve(int op) {
        // cout << op << '\n';
        if(op==n+1) {
            for (int i = 1; i <= n; i++) ap[i]=false;
            while(true) {
                bool flag=false;
                for (int i = 1; i <= n; i++) {
                    if(!ap[i]) {
                        int _l=i,_r=b[i];
                        if(!_r) continue;
                        if(_l>_r) swap(_l,_r);
                        bool ert=true;
                        // cout << "ok\n";
                        for (int j = _l; j <= _r; j++) ert&=(j==i||ap[j]);
                        if(ert) {flag=true;ap[i]=true;}
                    }
                    // cout << "ok\n";
                }
                if(!flag) break;
            }
            // cout << "oo\n";
            bool flag=true;
            for (int i = 1; i <= n; i++) flag&=(ap[i]||(a[i]==b[i]));
            if(flag) {
                ll cnt=0;
                for (int i = 1; i <= n; i++) cnt+=b[i];
                // cout << cnt << '\n';
                ans=(ans+fast_pow(cnt))%Mod;
            }
            // cout << "ok\n";
            return;
        }
        for (int i = 0; i <= n; i++) b[op]=i,solve(op+1);
    }
    void main() {
        ans=0;
        solve(1);
        cout << ans << '\n';
    }
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        baoli::main();
    }
    return 0;
}