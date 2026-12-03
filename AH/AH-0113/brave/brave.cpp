#include<bits/stdc++.h>

using namespace std;
int n,x[500005],b,q,y,ll,rr;
unsigned long long a[500005],sum[500005],dis[500005];
long long r;
long long check(unsigned long long s,int y)
{
    while(rr<=n && x[rr]-y<=r)
    {
        if(a[rr]>s && a[ll]>s) return s;
        if(a[rr]<=s)
        {
        s+=a[rr];
        r-=(x[rr]-y);
        y=x[rr];
        rr++;
        }
        else
        {
        r-=(x[rr]-y);
        y=x[rr];
            if(y-x[ll]>r) return s;
            while(ll>=1 && y-x[ll]<=r)
            {
            if(a[rr]>s && a[ll]>s) return s;
                if(a[ll]<=s)
                {
                s+=a[ll];
                r-=(y-x[ll]);
                y=x[ll];
                ll--;
                }
                else
                {
                r-=(y-x[ll]);
                y=x[ll];
                break;
                }
            }
            if(ll<1 || y-x[ll]>r) return s;
        }
    }
return s;
}
struct node
{
int b,t,y,maxn;
}p[500005];
bool cmp1(node x,node y)
{
return x.t<y.t;
}
bool cmp2(node x,node y)
{
return x.b<y.b;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
    cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++)
        {
        cin>>b>>y>>r;
            if(y<=x[1])
            {
            ll=-1;
            rr=1;
            }
            else if(y>x[n])
            {
            cout<<b<<" ";
            continue;
            }
            else if(y==x[n])
            {
            ll=n-1;
            rr=n;
            }
            else
            {
                for(int j=2;j<=n;j++)
                {
                    if(y<=x[j])
                    {
                    ll=j-1;
                    rr=j;
                    break;
                    }
                }
            }
        cout<<check(b,y)<<" ";
        }
    cout<<endl;
    }
    return 0;
}
