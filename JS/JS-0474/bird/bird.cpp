#include <bits/stdc++.h>
using namespace std;


long long n , p, a[5000];
long long b[5000];
const long long mod = 1e9+7;

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

   int c, t;
   cin >>c >> t;

    while(t--)
    {
        long long cnt = 0;
        long long  ans = 0;
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            if(a[i]!= 0) cnt++;
        }
        for(int i = cnt;i <= n;i++)
        {
           long long po = pow(p,i);
            ans = (ans + i* 1LL * po) % mod;
        }
        cout << ans << "\n";
    }
    return 0;
}
