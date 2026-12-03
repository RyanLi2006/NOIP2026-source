#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5;
int part[N];
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        int a, b;
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        int ans = a * b / __gcd(a, b);
        if (a != b)
        {
            int all = 0;
            for(int i=1;i*i<=b-a;i++) {
                if((b-a)%i==0) {
                    part[++all]=i;
                    part[++all]=(b-a)/i;
                }
            }
            for(int i=1;i<=all;i++) {
                int x=((a-1)/part[i]+1)*part[i]-a;
                ans=min(ans,(a+x)*(b+x)/part[i]);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}