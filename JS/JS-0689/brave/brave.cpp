#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#define int long long
using namespace std;
int pd[500001],ps[500001],pst[500002][18],sd[500001],ss[500002],sst[500001][18],a[500001],x[500002];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        //vector<int> a(n+1),x(n+2);
        x[0] = -1e18;
        x[n+1] = 1e18;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
        }
        //vector<int> pd(n+1),ps(n+1);
        //vector<vector<int>> pst(n+2,vector<int>(18));
        ps[0] = 0;
        int s = 0;
        for(int i = 1;i <= n;i++)
        {
            pd[i] = a[i]-ps[i-1];
            pst[i][0] = pd[i];
            ps[i] = ps[i-1]+a[i];
        }
        pst[n+1][0] = 1e18;
        for(int i = 1;i < 18;i++)
        {
            for(int j = 1;j+(1 << (i-1)) <= n+1;j++)
            {
                pst[j][i] = max(pst[j][i-1],pst[j+(1<<(i-1))][i-1]);
            }
        }
        //vector<int> sd(n+1),ss(n+2);
        //vector<vector<int>> sst(n+1,vector<int>(18));
        ss[n+1] = 0;
        for(int i = n;i >= 1;i--)
        {
            sd[i] = a[i]-ss[i+1];
            sst[i][0] = sd[i];
            ss[i] = ss[i+1]+a[i];
        }
        sst[0][0] = 1e18;
        for(int i = 1;i < 18;i++)
        {
            for(int j = 0;j+(1 << (i-1)) <= n;j++)
            {
                sst[j][i] = max(sst[j][i-1],sst[j+(1<<(i-1))][i-1]);
            }
        }
        while(q--)
        {
            int b,y,t;
            cin >> b >> y >> t;
            int l = lower_bound(x+1,x+n+2,y)-x-1;
            int r = l+1;
            bool f = true;
            if(r > n)
            {
                cout << b << ' ';
                continue;
            }
            t -= x[r]-y;
            while(t >= 0)
            {
                if(f)
                {
                    int bl = r,br = n+1;
                    while(bl <= br)
                    {
                        int bm = (bl+br)/2;
                        int log = log2(bm-r+1);
                        int mx = max(pst[r][log],pst[bm-(1 << log)+1][log]);
                        if(mx > b-ps[r-1])
                        {
                            br = bm-1;
                        }
                        else
                        {
                            bl = bm+1;
                        }
                    }
                    int rr = bl;
                    if(x[rr]-x[r] > t)
                    {
                        rr = upper_bound(x+r,x+n+2,x[r]+t)-x;
                    }
                    if(rr == n+1)
                    {
                        b += ps[n]-ps[r-1];
                        //cout << 'r' << ps[n]-ps[r-1];
                        break;
                    }
                    b += ps[rr-1]-ps[r-1];
                    //cout << 'r' << ps[rr-1]-ps[r-1];
                    t -= abs(x[rr]-x[r]);
                    t -= abs(x[rr]-x[l]);
                    r = rr;
                    if(a[l] > b)
                    {
                        break;
                    }
                }
                else
                {
                    int bl = 0,br = l;
                    while(bl <= br)
                    {
                        int bm = (bl+br)/2;
                        int log = log2(l-bm+1);
                        int mx = max(sst[bm][log],sst[l-(1 << log)+1][log]);
                        if(mx > b-ps[r-1])
                        {
                            bl = bm+1;
                        }
                        else
                        {
                            br = bm-1;
                        }
                    }
                    int ll = br;
                    if(x[l] - x[ll] > t)
                    {
                        ll = lower_bound(x+1,x+l+1,x[l]-t)-x-1;
                    }
                    if(ll == 0)
                    {
                        b += ss[1] - ss[l+1];
                        //cout << 'l' << ss[1]-ss[l+1];
                        break;
                    }
                    b += ss[ll+1]-ss[l+1];
                    //cout << 'l' << ss[ll+1]-ss[l+1];
                    t -= abs(x[l]-x[ll]);
                    t -= abs(x[r]-x[ll]);
                    l = ll;
                    if(a[r] > b)
                    {
                        break;
                    }
                }
                f = !f;
            }
            //cout << '=';
            cout << b << ' ';
        }
        cout << '\n';
    }
}
