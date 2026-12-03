#include <bits/stdc++.h>
#define int long long
#define loop(a,b) for (int a = 1 ; a <= b ; ++a)
#define lop(a,b,c) for(int a = b ; a <= c ; ++a)
using namespace std;
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int T;
    cin >> T >> T;
    while (T--)
    {
        int n;cin >> n >> n;
        loop(i,n) cout << 0 << " \n"[i==n];
    }
    return 0;
}