#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p;
int a[5005];
int tot[1000005];
int vl[1000005];
// int s[100005];
int ans;
const int mod = 1e9 + 7;
void dfs()
{
    int val = 0,sum = 0;
    for(int i = 1; i <= n; i++)
    {
        val = val * (n + 1) + a[i];
        sum += a[i];
    }
    if(tot[val]) return;
    // for(int i = 2; i <= n; i++) cerr << a[i] << ' ';
    // cerr << sum << ' ' << vl[1] << '\n';
    // s[sum]++;
    tot[val] = 1;
    ans = (ans + vl[sum]) % mod;
    int b[8] = {};
    for(int i = 1; i <= n; i++)
    {
        for(int j = i; j <= n; j++)
        {
            for(int k = i; k <= j; k++)
            {
                for(int i = 1; i <= n; i++) b[i] = a[i];
                for(int p = i; p <= j; p++) a[p] = k;
                dfs();
                for(int i = 1; i <= n; i++) a[i] = b[i];
            }
        }
    }
            
}
void work()
{
    ans = 0;
    cin >> n >> p;
    vl[0] = 1;
    tot[0] = 0;
    for(int i = 1; i <= 1e6; i++) tot[i] = 0,vl[i] = vl[i - 1] * p % mod;
    // cerr << vl[1] << '\n';
    for(int i = 1; i <= n; i++)
        cin >> a[i];
    // cerr << n << ' ' << p << '\n';
    dfs();
    // for(int i = 0; i <= n * n; i++) cerr << s[i] << ' ',s[i] = 0;cerr << '\n';
    cout << ans << '\n';
}
main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--) work();
}
