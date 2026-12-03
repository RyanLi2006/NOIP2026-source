#include <bits/stdc++.h>
using namespace std;
#define int long long
struct nod
{
    int ma,ba=0,ta;
}st[500005][25],dst[500005][25];
int a[500005],x[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t,n,q,m;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)
        {
            dst[i][0].ma=dst[i][0].ta=a[i];
            st[i][0].ma=st[i][0].ta=a[i];
        }
        m=floor(log2(n));
        for(int j=1;(j<=m);j++)
            for(int i=1;(i<=n) && (i+(1<<j)-1<=n);i++)
            {
                if(st[i][j-1].ma>st[i+(1<<(j-1))][j-1].ma-st[i][j-1].ta)
                {
                    st[i][j].ma=st[i][j-1].ma;
                    st[i][j].ba=st[i][j-1].ba;
                    st[i][j].ta=st[i][j-1].ta+st[i+(1<<(j-1))][j-1].ta;
                }
                else
                {
                    st[i][j].ma=st[i+(1<<(j-1))][j-1].ma-st[i][j-1].ta;
                    st[i][j].ba=st[i+(1<<(j-1))][j-1].ba+st[i][j-1].ta;
                    st[i][j].ta=st[i][j-1].ta+st[i+(1<<(j-1))][j-1].ta;
                }
            }
        for(int j=1;(j<=m);j++)
            for(int i=n;(i>=(1<<j)) && (i-(1<<j)+1>=0);i--)
            {
                if(dst[i][j-1].ma>dst[i-(1<<(j-1))][j-1].ma-dst[i][j-1].ta)
                {
                    dst[i][j].ma=dst[i][j-1].ma;
                    dst[i][j].ba=dst[i][j-1].ba;
                    dst[i][j].ta=dst[i][j-1].ta+dst[i-(1<<(j-1))][j-1].ta;
                }
                else
                {
                    dst[i][j].ma=dst[i-(1<<(j-1))][j-1].ma-dst[i][j-1].ta;
                    dst[i][j].ba=dst[i-(1<<(j-1))][j-1].ba+dst[i][j-1].ta;
                    dst[i][j].ta=dst[i][j-1].ta+dst[i-(1<<(j-1))][j-1].ta;
                }
            }
        /*
        cout<<endl;
        for(int j=0;(j<=m);j++)
        {
            for(int i=n;(i>=(1<<j)) && (i-(1<<j)+1>=0);i--)
                cout<<dst[i][j].ma<<' '<<dst[i][j].ba<<' '<<dst[i][j].ta<<'|';
            cout<<endl;
        }
        */
        int b,yy,y,r,ans,tt;
        while(q--)
        {
            cin>>b>>yy>>r;
            ans=0;
            y=lower_bound(x+1,x+n+1,yy)-(&x[0]);
            m=floor(log2(n-y));
            if(b>=(st[y][m].ma>st[n-(1<<m)+1][m].ma?st[y][m].ma:st[n-(1<<m)+1][m].ma))
            {
                int ed=upper_bound(x+1,x+n+1,yy+r)-(&x[0]);
                if(ed==n && yy+r>=x[n])
                    ed=n+1;
                m=floor(log2(ed-y));
                for(;m>=0;m--)
                {
                    if(y+(1<<m)<=ed)
                    {
                        ans+=st[y][m].ta;
                        y+=(1<<m);
                    }
                    if(y+1==ed)break;
                }
                cout<<ans+b<<endl;
            }
            else
            {
                if(x[y]-yy>r)
                {
                    cout<<b<<endl;
                    continue;
                }
                r-=x[y]-yy;
                if(b>=st[y][m].ma)
                {
                    tt=n-(1<<m)+1;
                    int mm=floor(log2(tt-y));
                    for(int i=mm;i>=0;i--)
                    {
                        if(y+(1<<mm)<tt)
                        {
                            b+=st[y][mm].ta;
                            y+=(1<<mm);
                        }
                    }
                }
                bool flag=1;
                for(int i=m;i>=0;i--)
                {
                    if(b>=st[tt][i].ma)
                    {
                        b+=st[tt][i].ta;
                        r-=x[tt+(1<<i)-1]-x[tt];
                        if(r<0)
                        {
                        b-=st[tt][i].ta;
                        cout<<b<<endl;
                        flag=0;
                        break;
                        }
                        r-=x[tt+(1<<i)]-x[tt+(1<<i)-1];
                        tt+=(1<<i);
                    }

                }
                if(!flag)continue;
                r-=x[tt+1]-x[tt];
                r-=x[tt+1]-yy;
                if(r<0)
                {
                    cout<<b<<endl;
                    continue;
                }


            y=lower_bound(x+1,x+n+1,yy)-(&x[0])-1;
            m=floor(log2(y));
            if(b>=(dst[y][m].ma>dst[(1<<m)][m].ma?st[y][m].ma:st[(1<<m)][m].ma))
            {
                int ed=lower_bound(x+1,x+n+1,yy-r)-(&x[0])-1;
                m=floor(log2(y-ed));
                for(;m>=0;m--)
                {
                    if(y-(1<<m)>=ed)
                    {
                        ans+=dst[y][m].ta;
                        y-=(1<<m);
                    }
                    if(y-1==ed)break;
                }
                cout<<ans+b<<endl;
            }
            else
            {
                if(yy-x[y]>r)
                {
                    cout<<b<<endl;
                    continue;
                }
                r-=yy-x[y];
                if(b>=dst[y][m].ma)
                {
                    tt=(1<<m);
                    int mm=floor(log2(y-tt));
                    for(int i=mm;i>=0;i--)
                    {
                        if(y-(1<<mm)>tt)
                        {
                            b+=dst[y][mm].ta;
                            y-=(1<<mm);
                        }
                    }
                }
                bool flag=1;
                for(int i=m;i>=0;i--)
                {
                    if(b>=dst[tt][i].ma)
                    {
                        b+=dst[tt][i].ta;
                        r-=x[tt]-x[tt-(1<<i)+1];
                        if(r<0)
                        {
                        b-=st[tt][i].ta;
                        cout<<b<<endl;
                        flag=0;
                        break;
                        }
                        r-=x[tt-(1<<i)+1]-x[tt-(1<<i)];
                        tt-=(1<<i);
                    }

                }
                if(!flag)continue;
                cout<<b<<endl;




            }
        }
    }
    return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
