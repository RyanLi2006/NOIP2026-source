#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
int a[600000];
int x[600000];
bool pu[600000];
int jxd(int y)
{
    int l,r;
    l=1;
    r=n;
    while (l<r)
    {
        int mid=(l+r)/2;
        if(x[mid]<y)
        {
            l=mid+1;
        }
        else
        {
            r=mid;
        }
    }
    return r;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        for(int i=1;i<=n;i++)
        {
            pu[i]=false;
            cin >> x[i];
        }
        while(q--)
        {
            int b,y,r1;
            cin >> b >> y >> r1;
            for(int i=1;i<=n;i++) pu[i]=false;
            if(y>x[n])
            {
                cout << b << " ";
                continue;
            }
            bool rt=true;
            while (r1>0)
            {
                if(rt)
                {
                    int s=jxd(y);
                    for(int i=s;i<=n;i++)
                    {
                        if(pu[i]) continue;
                        if(x[i]-y>r1)
                        {
                            break;
                        }
                        r1=r1-(x[i]-y);
                        y=x[i];
                        if(a[i]>b)
                        {
                            rt=false;
                            break;
                        }
                        pu[i]=true;
                        b=b+a[i];
                    }
                    if(rt) break;
                }
                else
                {
                    int s=jxd(y)-1;
                    if(s==0) break;
                    for(int i=s;i>0;i--)
                    {
                        if(pu[i]) continue;
                        if(y-x[i]>r1) break;
                        r1=r1-(y-x[i]);
                        y=x[i];
                        if(a[i]>b)
                        {
                            rt=true;
                            break;
                        }
                        pu[i]=true;
                        b=b+a[i];
                    }
                    if(!rt) break;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }

    return 0;
}