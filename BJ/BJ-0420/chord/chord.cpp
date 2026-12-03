#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
//bool vis[100005];
//vector<int> ve;
int gongbeishu(int x,int y)
{
    int gcd = __gcd(x,y);
    x /= gcd;
    y /= gcd;
    return x*y*gcd;
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        if(abs(a-b) == 1)
        {
            cout << a * b << endl;
            continue;
        }
        int x = a, y = b;
        int ans = 1e9;
        while(1)
        {
            if(ans < x || ans < y) break;
            int g = gongbeishu(x,y);
            //cout << x << ' ' << y << ' ' << g << endl;
            ans = min(ans, g);
            x++, y++;
        }
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}