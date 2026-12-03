#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const long long MAXN = 1e18;

LL a = 0,b = 0,c = 0;
LL d = 0,e = 0;
LL ans = MAXN;

LL isyin(LL x,LL y)
{
    LL z = 0;
    while(x % y != 0)
    {
        z = y;
        y = x % y;
        x = z;
    }
    return y;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int ceshi = 0;
    int t = 0;
    cin >> ceshi >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a < b)
        {
            swap(a,b);
        }
        c = a - b;

        if(c == 0)
        {
            cout << a << endl;
            continue;
        }
        if(c == 1)
        {
            cout << a * b << endl;
            continue;
        }
        ans = MAXN;
        int idx = 0;
        for(LL i = 1;i * i <= c;i++)
        {
            if(c % i == 0)
            {
                if(a % i == 0)
                {
                    d = 0;
                }
                else
                {
                    d = i - a % i;
                }

                if(b % i == 0)
                {
                    e = 0;
                }
                else
                {
                    e = i - b % i;
                }
                ans = min(ans,((a + d) * (b + e)) / isyin(a + d,b + e));
                idx = c / i;
                if(a % idx == 0)
                {
                    d = 0;
                }
                else
                {
                    d = idx - a % idx;
                }

                if(b % idx == 0)
                {
                    e = 0;
                }
                else
                {
                    e = idx - b % idx;
                }
                ans = min(ans,((a + d) * (b + e)) / isyin(a + d,b + e));
            }
        }
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

