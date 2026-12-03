#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5+7;
int c,t;
int a[maxn];
int x[maxn];
bool p[maxn];
int b,y,r;
int n,q;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t--){
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> a[i];
        for (int i = 1;i <= n;i++) cin >> x[i];
        while (q--){
            for (int i = 1;i <= n;i++) p[i] = 0;
            cin >> b >> y >> r;
            bool cx = 1;
            while (r > 0){
                if ((cx && y > x[n]) || (!cx && y < x[1])) break;
                int mq = lower_bound(x+1,x+n+1,y)-x;
                if (!cx) mq--;
                if (p[mq]){
                    if (cx) while (p[mq] && mq <= n) mq++;
                    else while (p[mq] && mq > 0) mq--;
                    if (mq <= 0 || mq > n) break;
                }
                r -= abs(y-x[mq]);
                if (r < 0) break;
                if (b >= a[mq]) b += a[mq],p[mq] = 1;
                else cx ^= 1;
                y = x[mq];
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
