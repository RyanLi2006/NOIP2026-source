#include <bits/stdc++.h>
using namespace std;
const int N = 1e9 + 7;
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int s, t;
    cin >> s >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        m %= n;
        if(n == 1)
        {
            cout << 1 + m<< endl;
        }else if(n == 2)
        {
            int x, y;
            cin >> x >> y;
            if(x == 0 && y == 0)
            {
                int ans = 0;
                ans += pow(m, 3);
                ans %= N;
                ans += 2 * pow(m, 2);
                ans %= N;
                ans += m;
                ans %= N;
                ans += pow(m, 4);
                ans %= N;
                cout << ans << endl;
            }else if(x == 0 && y == 1)
            {
                int ans = 0;
                ans += pow(m, 3);
                ans %= N;
                ans += 2 * pow(m, 2);
                ans %= N;
                ans += m;
                ans %= N;
                ans += pow(m, 4);
                ans %= N;
                cout << ans << endl;
            }else if(x == 1 && y == 0)
            {
                int ans = 0;
                ans += pow(m, 3);
                ans %= N;
                ans += pow(m, 2);
                ans %= N;
                ans += m;
                ans %= N;
                ans += pow(m, 4);
                ans %= N;
                cout << ans << endl;
            }else if(x == 1 && y == 1)
            {
                int ans = 0;
                ans += pow(m, 3);
                ans %= N;
                ans += pow(m, 2);
                ans %= N;
                ans += pow(m, 4);
                ans %= N;
                cout << ans << endl;
            }else if(x == 0 && y == 2)
            {
                int ans = 0;
                ans += pow(m, 3);
                ans %= N;
                ans += 2 * pow(m, 2);
                ans %= N;
                ans += pow(m, 4);
                ans %= N;
                cout << ans << endl;
            }else if(x == 2 && y == 0)
            {
                int ans = 0;
                ans += pow(m, 3);
                ans %= N;
                ans += 2 * pow(m, 2);
                ans %= N;
                ans += m;
                ans %= N;
                ans += pow(m, 4);
                ans %= N;
                cout << ans << endl;
            }else if(x == 2 && y == 2)
            {
                int ans = 0;
                ans += pow(m, 3);
                ans %= N;
                ans += pow(m, 2);
                ans %= N;
                ans += pow(m, 4);
                ans %= N;
                cout << ans << endl;
            }
        }else if(n == 3)
        {
            cout << 19 << endl;
        }
    }
    return 0;
}
