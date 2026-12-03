#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
long long a[500005],x[500005],qz[500005],btt[500005],mx[500005],mx2[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    if(c==15||c==16||c==17)
    {
        while(t--)
        {
            cin >> n >> q;
            qz[0]=0;
            for(int i=1;i<=n;i++)
            {
                cin >> a[i];
                qz[i]=qz[i-1]+a[i];
                btt[i]=max(a[i]-qz[i-1],btt[i-1]);
            }
            for(int i=1;i<=n;i++)
            {
                cin >> x[i];
            }
            while(q--)
            {
                long long b,y,r;
                cin >> b >> y >> r;
                int rt=upper_bound(x+1,x+n+1,y+r)-x-1;
                int ans=upper_bound(btt+1,btt+rt+1,b)-btt-1;
                cout << b+qz[ans];
                if(q>=1)
                {
                    cout << ' ';
                }
            }
            cout << '\n';
        }
        return 0;
    }
    while(t--)
    {
        cin >> n >> q;
        qz[0]=0;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            qz[i]=qz[i-1]+a[i];
        }
        mx[n]=a[n];
        mx2[1]=a[1];
        for(int i=n-1;i>=1;i--)
        {
            mx[i]=max(mx[i+1],a[i]);
        }
        for(int i=2;i<=n;i++)
        {
            mx2[i]=max(mx2[i-1],a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            cin >> x[i];
        }
        while(q--)
        {
            long long b,y,r;
            cin >> b >> y >> r;
            bool dir=1;
            int rt=upper_bound(x+1,x+n+1,y)-x;
            if(rt>n)
            {
                cout << b;
                if(q>=1)
                {
                    cout << ' ';
                }
                continue;
            }
            int lt=rt-1;
            long long now=y;
            while((lt>0&&b>=a[lt])||(rt<=n&&b>=a[rt]))
            {
                if(dir==1)
                {
                    if(c>9&&x[n]-now<=r&&mx[rt]<=b)
                    {
                        b+=qz[n]-qz[rt-1];
                        break;
                    }
                    if(rt<=n&&x[rt]-now<=r)
                    {
                        r-=(x[rt]-now);
                        now=x[rt];
                        if(b>=a[rt])
                        {
                            b+=a[rt];
                            rt++;
                        }
                        else
                        {
                            dir=0;
                        }
                    }
                    else
                    {
                        break;
                    }
                }
                else
                {
                    if(c>9&&now-x[1]<=r&&mx2[lt]<=b)
                    {
                        b+=qz[lt];
                        break;
                    }
                    if(lt>0&&now-x[lt]<=r)
                    {
                        r-=(now-x[lt]);
                        now=x[lt];
                        if(b>=a[lt])
                        {
                            b+=a[lt];
                            lt--;
                        }
                        else
                        {
                            dir=1;
                        }
                    }
                    else
                    {
                        break;
                    }
                }
            }
            cout << b;
            if(q>=1)
            {
                cout << ' ';
            }
        }
        cout << '\n';
        for(int i=1;i<=n;i++)
        {
            a[i]=0;
            mx[i]=0;
            x[i]=0;
            mx2[i]=0;
            qz[i]=0;
        }
    }
    return 0;
}
