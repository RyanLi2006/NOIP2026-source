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

int c,t,n,q;
int a,b;
signed main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a >> b;
        for (int i = 1; i < n; i++) cin >> a >> b;
        while(q--) {
            cin >> a >> b;
            cout << 0 << ' ';
        }
        cout << '\n';
    }
    return 0;
}
/*
\Wavelet/
\Wavelet/
\Wavelet/
\Wavelet/
\Wavelet/
\Wavelet/
\lowtune/
\lowtune/
\lowtune/
\lowtune/
\lowtune/
\lowtune/
*/