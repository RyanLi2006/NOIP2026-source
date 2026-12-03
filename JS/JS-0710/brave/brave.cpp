#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

struct ent
{
    ll a,x;
    bool operator <(ent y) const {return x<y.x;}
} e[500005];
ll s[500005],d[500005];

int n,q,minx,maxx;

void solve1()
{
    for(int i=1;i<=q;i++)
    {
        ll b,y,t;
        cin>>b>>y>>t;
        ent br={b,y};
        int pos=lower_bound(e+1,e+n+1,br)-e;

        if(pos==n+1)
        {
            cout<<b<<' ';
            continue;
        }

        int l = pos-1, r = pos, dir = 1, cnt = 0;//cnt if trapped
        ll tt = e[r].x-y;
        while(tt<=t)
        {
            if(dir>0)
            {
                if(r>n) break;
                if(e[r].a<=b)
                {
                    b+=e[r].a;
                    r++;cnt=0;
                    if(r<n) tt+=e[r+1].x-e[r].x;
                }
                else
                {
                    dir=-1;
                    cnt++;
                    tt+=e[r].x-e[l].x;
                }
            }
            else
            {
                if(l<1) break;
                if(e[l].a<=b)
                {
                    b+=e[l].a;
                    l--;cnt=0;
                    if(l>1) tt+=e[l].x-e[l-1].x;
                }
                else
                {
                    dir=1;
                    cnt++;
                    tt+=e[r].x-e[l].x;
                }
            }
            if(cnt>=2) break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

void solve2()
{
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+e[i].a;
    for(int i=1;i<=n;i++)
        d[i]=-s[i-1]+e[i].a;
    for(int i=1;i<=n;i++)
        d[i]=max(d[i],d[i-1]);//b>=d[i] => can reach e[i].y (not considering time)
    for(int i=1;i<=q;i++)
    {
        ll b,y,t;
        cin>>b>>y>>t;
        ent br={b,y+t};
        int pos=upper_bound(e+1,e+n+1,br)-e-1;
        // cout<<pos<<'-';
        int fin=upper_bound(d+1,d+pos+1,b)-d-1;
        cout<<b+s[fin]<<' ';
    }
    cout<<'\n';
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>e[i].a;
        for(int i=1;i<=n;i++)
            cin>>e[i].x;
        sort(e+1,e+n+1);
        minx=e[1].x,maxx=e[n].x;/*
        if(c<10)
        {
            solve1();
        }
        if(15<=c && c<=17)
        {
            solve2();
        }*/
        solve2();
    }

    return 0;
}