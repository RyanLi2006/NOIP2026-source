#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
ll a[N],x[N],s[N];
int main()
{
    ios::sync_with_stdio();
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        for(int i = 1; i <= n; i++)
        {
            cin >> x[i];
        }
        while(q--)
        {
            ll b,y,r;
            cin >> b >> y >> r;
            bool f = 1;
            int nxt,lst;
            if(y > x[n]) nxt = n + 1;
            else if(y < x[1])
            {
                lst = 0;
                nxt = 1;
            }
            else
            {
                for(int i = 1; i <= n; i++)
                {
                    if(x[i] < y && x[i + 1] > y)
                    {
                        lst = i;
                        nxt = i + 1;
                        break;
                    }
                }
            }
            while(1)
            {
                if(r <= 0 || (nxt > n && f == 1) || (lst < 1 && f == 0) || (a[lst] > b && a[nxt] > b))
                {
                    cout << b << " ";
                    break;
                }
                if(f == 1)
                {
                    if(a[nxt] > b)
                    {
                        f = 0;
                        if(x[nxt] - y > r)
                        {
                            cout << b << " ";
                            break;
                        }
                        r -= x[nxt] - y;
                        y = x[nxt];
                    }
                    else
                    {
                        if(x[nxt] - y > r)
                        {
                            cout << b << " ";
                            break;
                        }
                        r -= x[nxt] - y;
                        b += a[nxt];
                        y = x[nxt];
                        nxt++;
                    }
                }
                else
                {
                    if(a[lst] > b)
                    {
                        f = 1;
                        if(y - x[lst] > r)
                        {
                            cout << b << " ";
                            break;
                        }
                        r -= y - x[lst];
                        y = x[lst];
                    }
                    else
                    {
                        if(y - x[lst] > r)
                        {
                            cout << b << " ";
                            break;
                        }
                        r -= y - x[lst];
                        y = x[lst];
                        b += a[lst];
                        lst--;
                    }
                }
            }
        }
        cout << endl;
    }
    return 0;
}
