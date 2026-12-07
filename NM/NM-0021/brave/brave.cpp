#include<bits/stdc++.h>
using namespace std;
int c,t,f;
long long n,q,x[600005],a[600005],g,b,y,r;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for (int i=1; i<=n; i++)
        {
            cin>>a[i];
        }
        for (int i=1; i<=n; i++)
        {
            cin>>x[i];
        }
        x[n+1]=100000000000000000;
        x[0]=-100000000000000000;
        while(q--)
        {
            cin>>b>>y>>r;
            f=1;
            map<int,bool> o;//whether arrived
            while(r>0)
            {
                if (b<a[upper_bound(x+1,x+n+1,y)-x]&&b<a[lower_bound(x+1,x+n+1,y)-x-1]){
                    break;
                }
                if (f==1)
                {
                    g=upper_bound(x+1,x+n+1,y)-x;
                    if (r>=abs(x[g]-y))
                    {
                        if (o[g]==1)
                        {
                            r-=abs(x[g]-y);
                            y=x[g];
                            continue;
                        }
                        if (b>=a[g])
                        {
                            b+=a[g];
                            o[g]=1;
                            r-=abs(x[g]-y);
                            y=x[g];
                            continue;
                        }
                        if (b<a[g])
                        {
                            f=0;
                            r-=abs(x[g]-y);
                            y=x[g];
                            continue;
                        }
                    }
                    else
                    {
                        break;
                    }
                }
                else if (f==0)
                {
                    g=lower_bound(x+1,x+n+1,y)-x-1;
                    if (r>=abs(y-x[g]))
                    {
                        if (o[g]==1)
                        {
                            r-=abs(x[g]-y);
                            y=x[g];
                            continue;
                        }
                        if (b>=a[g])
                        {
                            b+=a[g];
                            o[g]=1;
                            r-=abs(y-x[g]);
                            y=x[g];
                            continue;
                        }
                        if (b<a[g])
                        {
                            f=1;
                            r-=abs(y-x[g]);
                            y=x[g];
                            continue;
                        }
                    }
                    else
                    {
                        break;//
                    }
                }
                if (y<=x[1]&&f==0)
                {
                    break;
                }
                if (y>=x[n]&&f==1)
                {
                    break;
                }


            }
            cout<<b<<" ";//
        }
        cout<<"\n";
    }

    return 0;
}
