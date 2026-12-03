#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q;
ll a[1000000000],x[1000000000],t[100000000];
ll b,y,r;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for (int i = 0; i <n; i ++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n ; i ++)
        {
            cin >> x[i];
        }
        for (int j = 1; j <= q; j ++)
        {
            cin >> b >> y >> r;
            bool f = 1;

            while(r--)
            {
                if(f)
                {
                    y ++;
                }
                else
                {
                    y --;
                }
                if(x[y]!= 0)
                {
                    if(b >= a[y])
                    {
                        x[y] = 0;
                        b += a[y];
                    }
                    else
                    {
                        f = 0;
                        t[y]++;
                    }
                }
                for (int i = 0; i )
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
