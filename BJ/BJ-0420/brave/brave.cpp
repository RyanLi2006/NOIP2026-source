#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[500005],x[500005],vis[500005];
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        for(int i=1; i<=n; i++)
        {
            a[i] = 0;
            x[i] = 0;
        }
        for(int i=1; i<=n; i++) cin >> a[i];
        for(int i=1; i<=n; i++) cin >> x[i];
        while(q--)
        {
            int b,y,r;
            cin >> b >> y >> r;
            int now = y;
            int to = 1;
            int num = 0;
            for(int i=1; i<=n; i++) vis[i] = 0;
            while(1)
            {
                bool flag = false;
                for(int i=1; i<=n; i++)
                {
                    if(vis[i] == 0) flag = true;
                }
                if(flag == false)
                {
                    cout << b << ' ';
                    break;
                }
                if(to == 1)
                {
                    int it = 0;
                    bool ok = false;
                    for(int i=1; i<=n; i++)
                    {
                        //cout << i << ' ' << vis[i] << ' ' << now << ' ' << x[i] << endl;
                        if(vis[i] == 0 && now < x[i])
                        {
                            it = i;
                            ok = true;
                            break;
                        }
                    }
                    if(ok == false)
                    {
                        cout << b << ' ';
                        break;
                    }
                    //cout << endl;
                    int time = x[it] - now;
                    if(r >= time) r -= time;
                    else
                    {
                        //cout << x[it] << ' ' << now << endl;
                        cout << b << ' ';
                        break;
                    }
                    now = x[it];
                    if(b >= a[it])
                    {
                        b += a[it];
                        vis[it] = 1;
                        num = 0;
                    }
                    else
                    {
                        to = 0;
                        num++;
                        if(num > 2)
                        {
                            cout << b << ' ';
                            break;
                        }
                    }
                    //cout << b << ' ' << now << ' ' << r << endl;
                }
                else
                {
                    //cout << 11111111;
                    int it = 0;
                    bool ok = false;
                    for(int i=1; i<=n; i++)
                    {
                        if(vis[i] == 0 && x[i] < now)
                        {
                            it = i;
                            ok = true;
                        }
                    }
                    if(ok == false)
                    {
                        cout << b << ' ';
                        break;
                    }
                    int time = now - x[it];
                    if(r >= time) r -= time;
                    else
                    {
                        cout << b << ' ';
                        break;
                    }
                    now = x[it];
                    if(b >= a[it])
                    {
                        vis[it] = 1;
                        b += a[it];
                        num = 0;
                    }
                    else
                    {
                        to = 1;
                        num++;
                        if(num > 2)
                        {
                            cout << b << ' ';
                            break;
                        }
                    }
                }
                //cout << now << ' ' << b << ' ' << r << ' ' << to << endl;
            }
            //cout << endl;
        }
        cout << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
