#include <bits/stdc++.h>
using namespace std;
const int m = 1000000007;
int a[5005];
long long mi[5000*5000+5];
int main()
{
    ios::sync_with_stdio(false);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    mi[0] = 1;
    long long ans;
    for(int i = 1;i <= t;i++)
    {
        int n;
        long long p;
        cin >> n >> p;
        ans = mi[0];
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        for(int i = 1;i <= n * n;i++)
        {
            mi[i] = mi[i - 1] * p % m;
            ans = (ans + mi[i]) % m;
        }
        cout << ans << endl;
    }
    return 0;
}
