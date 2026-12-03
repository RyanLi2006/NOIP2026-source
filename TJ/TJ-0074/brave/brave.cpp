#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll = long long;

const int N = 5e5+10;
int n,q,b,y,r,id0;
int a[N],x[N],d[N];
bool die[N];




signed main()
{
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i = 1 ; i <= n ; i++)
        {
            cin >> a[i];
        }
        for(int i = 1 ; i <= n ; i++)
        {
            cin >> x[i];
            d[i] = x[i]-x[i-1];
        }
        for(int i = 1 ; i <= q ; i++)
        {
            cin >> b >> y >> r;
            int fx=1,pos=r;
            for(int i = 1 ; i <= n ; i++)
            {
                if(x[i]>=r&&x[i-1]<=r)
                {
                    id0 = i;
                }
            }
            while(r>=0)
            {
                if(pos > x[n] && pos < x[n]) break;
                if(fx == 1)
                {
                    if(r < d[pos+1])
                    {
                        break;
                    }
                    if(die[pos+1])
                    {
                        pos++;
                        r -= d[pos+1];
                    }
                    else if(b >= a[pos+1])
                    {
                        b += a[pos+1];
                        die[pos+1] = 1;
                        r -= d[pos+1];
                        pos++;
                    }
                    else
                    {
                        fx = -1;
                        r -= d[pos+1];
                        pos++;
                    }
                }
                else
                {
                    if(r < d[pos])
                    {
                        break;
                    }
                    if(die[pos-1])
                    {
                        pos--;
                        r -= d[pos];
                    }
                    else if(b >= a[pos-1])
                    {
                        b += a[pos-1];
                        die[pos-1] = 1;
                        r -= d[pos];
                        pos--;
                    }
                    else
                    {
                        fx = 1;
                        r -= d[pos];
                        pos--;
                    }
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
