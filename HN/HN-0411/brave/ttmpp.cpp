#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int c , T;
int n , q;
int a[N] , x[N];
int z , y , rd;
int st[N][26] , st2[N][26] , pre[N] , lg[N];
int tc = 0;
void solve()
{
    cin >> n >> q;
    if(tc == 72)  cout << n << " " << q << endl;
    for(int i = 1;i <= n;i ++)
    {
        cin >> a[i];
        if(tc == 72)  cout << a[i] << " ";
    }
    cout << endl;
    for(int i = 1;i <= n;i ++)
    {
        cin >> x[i];
        if(tc == 72)  cout << x[i] << " ";
    }
    cout << endl;
    while(q --)
    {
        cin >> z >> y >> rd;
        if(tc == 72) cout << z << " " << y << " " << rd << endl;
    }
    cout << endl;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    cin >> c >> T;
    while(T --)
    {
        tc ++;
        cout << tc << endl;
        solve();
    }
    return 0;
}
