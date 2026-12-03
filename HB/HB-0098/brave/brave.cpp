#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int n,q;
        cin>>n>>q;
        int a[N],x[N];
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for (int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for (int i=1;i<=q;i++)
        {
            int b,y,r;
            cin>>b>>y>>r;
            if (y>x[n])
            {
                cout<<b<<" ";
            }
            else if (y<x[1])
            {
                ll ans=b,rr=r,yy=y;
                for (int j=1;j<=n&&rr-(x[j]-yy)>=0;j++)
                {
                    if (ans>=a[j])
                    {
                        ans+=a[j];
                        rr-=x[j]-yy;
                        yy=x[j];
                    }
                    else
                    {
                        break;
                    }
                }
                cout<<ans<<" ";
            }
            else
            {
                ll ans=b,yy=y,rr=r,f=1,cnt=0;
                bool flag[N]={0};
                int d=lower_bound(x+1,x+n+1,y)-x;
                while (cnt<n)
                {
                    bool ff=0;
                    // cout<<"<"<<rr<<">\n";
                    if (abs(x[d]-yy)>rr)
                    {
                        break;
                    }
                    rr-=abs(x[d]-yy);
                    yy=x[d];
                    if (ans>=a[d])
                    {
                        cnt++;
                        flag[d]=1;
                        ans+=a[d];
                    }
                    else
                    {
                        ff=1;
                        f=-1*f;
                    }
                    bool ok=0;
                    if (f==1)
                    {
                        for (int i=d+1;i<=n;i++)
                        {
                            if (!flag[i])
                            {
                                d=i;
                                ok=1;
                                if (ff&&ans<a[d])
                                {
                                    ok=0;
                                }
                                break;
                            }
                        }
                        if (!ok)
                        {
                            break;
                        }
                    }
                    else
                    {
                        for (int i=d-1;i>=1;i--)
                        {
                            if (!flag[i])
                            {
                                d=i;
                                ok=1;
                                if (ff&&ans<a[d])
                                {
                                    ok=0;
                                }
                                break;
                            }
                        }
                        if (!ok)
                        {
                            break;
                        }
                    }
                }
                cout<<ans<<" ";
            }
        }
        cout<<"\n";
    }

    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/