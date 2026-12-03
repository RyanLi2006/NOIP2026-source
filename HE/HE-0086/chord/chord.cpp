#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
constexpr int maxn=1e5+10,inf=0x7fffffffffffffff;
int C,T;
int a,b;
void solve()
{
    // cerr << "---------------" << endl;
    cin >> a >> b;
    if (a<b) swap(a,b);
    if (!(a%b)) return cout << a << endl,void();
    int cnt=max(a/b,2ll);
    while (cnt>=2)
    {
        if (!((a-cnt*b)%(cnt-1))) break;
        cnt--;
    }
    cnt=max(cnt,2ll);
    int x=(a-cnt*b)/(cnt-1);
    while (x<0)
        x+=a-b;
    // cerr << cnt << endl;
    // cerr << x << endl;
    // cerr << b+x << " " << __gcd(b+x,a-b) << endl;
    cout << (a+x)*(b+x)/__gcd(b+x,a-b) << endl;
}
signed main()
{
    #ifdef LOCAL
    freopen("sample.in","r",stdin);
    freopen("sample.out","w",stdout);
    #endif
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> C >> T;
    while (T--) solve();
    return 0;
}
/*
0 1
2 998244353
*/
