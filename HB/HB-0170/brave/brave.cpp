#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;
const int INF=0x3f3f3f3f;
const int mod=1e9+7;
const int N=5e5+5;
int c,T,n,q;
ll a[N],x[N];
bool f[N];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin >> x[i];
        }
        for(int i=1;i<=q;i++)
        {
            ll b,y;
            ll r;
            cin >> b >> y >> r;
            if(y>x[n])
            {
                cout << b << " ";
                continue;
            }
            for(int i=1;i<=n;i++)
            {
                f[i]=1;
            }
            int d=1;
            ll t=0;
            int id=lower_bound(x+1,x+1+n,y)-x;
            t+=x[id]-y;
            y=x[id];
            while(t<r)
            {
                if(d==1)
                {
                    if(t>r)
                        break;
                    while(f[id]==0&&id<=n)
                    {
                        id++;
                        t+=x[id]-y;
                        y=x[id];
                        if(t>r)
                            break;
                    }
                    if(a[id]<=b)
                    {
                        b+=a[id];
                        f[id]=0;
                    }
                    else
                    {
                        d=-d;
                    }
                }
                else if(d==-1)
                {
                    if(t>r)
                        break;
                    while(f[id]==0&&id>0)
                    {
                        id--;
                        t+=y-x[id];
                        y=x[id];
                        if(t>r)
                            break;
                    }
                    if(a[id]<=b)
                    {
                        b+=a[id];
                        f[id]=0;
                    }
                    else
                    {
                        d=-d;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}


