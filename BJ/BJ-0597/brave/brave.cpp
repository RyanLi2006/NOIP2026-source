#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,lf,rf,op;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0] = INT_MIN;
        x[n+1] = INT_MAX;
        while(q--)
        {
            cin>>b>>y>>r;
            /*if(y>x[n])
            {
                cout<<b<<" ";
                continue;
            }*/
            rf = lower_bound(x+1,x+n+1,y)-x;
            lf = rf-1;
            op = 1;
            r -= x[rf]-y;
            while((lf>=1||op==1)&&(rf<=n||op==0)&&r>=0)
            {
                if(b<a[rf]&&b<a[lf])break;
                if(op==1)
                {
                    if(b>=a[rf])
                    {
                        b += a[rf];
                        rf++;
                        r -= x[rf]-x[rf-1];
                    }
                    else
                    {
                        op ^= 1;
                        r -= x[rf]-x[lf];
                    }
                }
                else
                {
                    if(b>=a[lf])
                    {
                        b += a[lf];
                        lf--;
                        r -= x[lf+1]-x[lf];
                    }
                    else
                    {
                        op ^= 1;
                        r -= x[rf]-x[lf];
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
/*#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,lf,rf,op,pre[N],suf[N],prec[N],sufc[N],con;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave1.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)pre[i] = pre[i-1]+a[i];
        suf[n+1] = 0;
        prec[0] = sufc[n+1] = LLONG_MIN;
        for(int i=n;i>=1;i--)suf[i] = suf[i+1]+a[i];
        for(int i=1;i<=n;i++)prec[i] = max(prec[i-1],a[i]-pre[i-1]);
        for(int i=n;i>=1;i--)suf[i] = max(sufc[i+1],a[i]-suf[i+1]);
        for(int i=n;i>=1;i--)swap(sufc[i],sufc[n+1-i]);
        x[0] = INT_MIN;
        x[n+1] = INT_MAX;
        while(q--)
        {
            cin>>b>>y>>r;
            con = b;
            if(y>x[n])
            {
                cout<<b<<" ";
                continue;
            }
            rf = lower_bound(x+1,x+n+1,y)-x;
            lf = rf-1;
            op = 1;
            r -= x[rf]-y;
            while((lf>=1||op==1)&&(rf<=n||op==0)&&r>=0)
            {
                if(b<a[rf]&&b<a[lf])break;
                if(op==1)
                {
                    int f=min(upper_bound(prec+rf,prec+n+1,-pre[lf]+con)-prec,upper_bound(x+rf,x+n+1,x[rf]+r)-x);
                    r -= x[f]-x[rf];
                    b += pre[f-1]-pre[rf-1];
                    rf = f;
                    op ^= 1;
                    r -= x[rf]-x[lf];
                    if(f>n)break;
                    cout<<f<<" "<<prec[rf]<<" "<<rf<<'/'<<endl;
                }
                else
                {
                    int f=max(n+1-(upper_bound(sufc+n+1-lf,sufc+n+1,-suf[rf]+con)-sufc),(ll)(lower_bound(x+1,x+lf+1,x[lf]-r)-x)-1);
                    r -= x[lf]-x[f];
                    b += pre[lf]-pre[f];
                    lf = f;
                    op ^= 1;
                    r -= x[rf]-x[lf];
                    if(f<1)break;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/