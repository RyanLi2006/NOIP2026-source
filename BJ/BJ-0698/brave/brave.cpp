#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c, t, n, q, a[N], x[N];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c;
    if(c<=9)
    {
        cin>>t;
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin>>x[i];
            }
            while(q--)
            {
                ll b;
                int y, d=1, l, r;
                ll R;
                cin>>b>>y>>R;
                int p=lower_bound(x+1, x+1+n, y)-x;
                int t=p;
                if(1<=p&&p<=n) R-=x[p]-y;
                l=p-1, r=p;
                int cnt=0, ll=l, lr=r;
                while(R>=0&&1<=p&&p<=n)
                {
                    if(b>=a[p])
                    {
                        cnt=0;
                        b+=a[p];
                        int lst=p;
                        if(d==1)
                        {
                            r++;
                            p=r;
                        }
                        else
                        {
                            if(p!=t) l--;
                            p=l;
                        }
                        if(1<=p&&p<=n) R-=abs(x[p]-x[lst]);
                    }
                    else
                    {
                        int lst=p;
                        d=1-d;
                        if(d==1)
                        {
                            p=r;
                        }
                        else
                        {
                            p=l;
                        }
                        if(1<=p&&p<=n) R-=abs(x[p]-x[lst]);
                        if(l==ll&&r==lr) cnt++;
                        else cnt=0;
                        if(cnt>2)
                        {
                            break;
                        }
                    }
                    ll=l, lr=r;
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}
