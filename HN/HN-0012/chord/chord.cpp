#include<bits/stdc++.h>
#define int long long
#define bk(v, i) v[v.size() - (i)]
#define all(v) v.begin(), v.end()
#define rep(i, l, r) for(int i = (l);i <= (r);i++)
#define per(i, r, l) for(int i = (r);i >= (l);i--)
using namespace std;

const int INF = sizeof(int) == 4 ? (int)1e9 + 1 : (int)1e18 + 1;
template<typename T> inline void chkmin(T &x, T y){ ( x > y ) && ( x = y ); }
template<typename T> inline void chkmax(T &x, T y){ ( x < y ) && ( x = y ); }


int subtask;

namespace my 
{
    inline void main(){
        int a, b; cin >> a >> b;
        if(a > b) swap(a, b);
        if(a == b){ cout << a << "\n"; return ; }
        int c = b - a;
        int ans = INF;
        for(int i = 1;i * i <= c;i++) if(c % i == 0){
            int d = i;
            int x = (a + d - 1) / d;
            chkmin(ans, x * (x * d + c));
            d = c / i;
            x = (a + d - 1) / d;
            chkmin(ans, x * (x * d + c));
        }
        cout << ans << "\n";
        return ;
    }
}

signed main(){
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> subtask;
    int t; cin >> t; while(t --) my :: main();

    return 0;
}
