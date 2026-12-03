#include <bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500005],x[500005];
long long b,y,t,lmax[500005],rmax[500005];
long long xx1,xx2,st[500005],pre[500005];
long long f(long long b,long long y,long long t)
{
    long long l=lower_bound(x+1,x+n+1,y)-x-1;
    long long r=lower_bound(x+1,x+n+1,y)-x;
    long long dis=1,nxt,needt;
    while (true)
    {
        // cout << b << ' ' << y << ' ' << t << ' ' << dis << endl;
        if (a[l]>b && a[r]>b) break;
        if ((l<1 && dis==-1) || (r>n && dis==1)) break;
        if (dis==1 && b>rmax[r])
        {
            long long to=upper_bound(x+1,x+n+1,y+t)-x-1;
            if (to>=r) b=b+(pre[to]-pre[r-1]);
            break;
        }
        if (dis==-1 && b>lmax[l])
        {
            long long to=lower_bound(x+1,x+n+1,y-t)-x;
            // cout << l << ' ' << r << endl;
            // cout << to << endl;
            if (to<=l) b=b+(pre[l]-pre[to-1]);
            break;
        }
        if (dis==1)
        {
            nxt=r;
            needt=x[nxt]-y;
            if (needt>t) break;
            if (a[nxt]>b) t-=needt,y=x[nxt],dis*=-1;
            else t-=needt,y=x[nxt],b+=a[nxt],r++;
        }
        else
        {
            nxt=l;
            needt=y-x[nxt];
            if (needt>t) break;
            if (a[nxt]>b) t-=needt,y=x[nxt],dis*=-1;
            else t-=needt,y=x[nxt],b+=a[nxt],l--;
        }
    }
    return b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> q;
        for (int i=1;i<=n;i++) cin >> a[i];
        for (int i=1;i<=n;i++) cin >> x[i];
        if (15<=c && c<=17)
        {
            for (int i=1;i<=n;i++)
            {
                pre[i]=pre[i-1]+a[i];
                st[i]=max(st[i-1],a[i]-pre[i-1]);
            }
            while (q--)
            {
                cin >> b >> y >> t;
                int xx1=upper_bound(x+1,x+n+1,t+y)-x-1;
                int xx2=upper_bound(st+1,st+n+1,b)-st-1;
                cout << b+pre[min(xx1,xx2)];
                if (q) cout << ' ';
            }
        }
        else
        {
            for (int i=1;i<=n;i++) lmax[i]=max(lmax[i-1],a[i]);
            for (int i=n;i>=1;i--) rmax[i]=max(rmax[i+1],a[i]);
            for (int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
            while (q--)
            {
                cin >> b >> y >> t;
                cout << f(b,y,t);
                if (q) cout << ' ';
            }
        }
        cout << endl;
    }
    return 0;
}