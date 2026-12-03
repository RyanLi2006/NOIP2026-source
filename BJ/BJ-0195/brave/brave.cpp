#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,y,maxa,a[N],x[N],st[2005][2][11],p[25];
long long b,r,s[N],w[N];
bool flag;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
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
        if(c<=9)
        {
            p[0]=1;
            for(int i=1;i<=10;i++)
            {
                p[i]=p[i-1]<<1;
            }
            for(int i=1;i<=n;i++)
            {
                s[i-1]=0;
                w[i-1]=0;
                for(int j=i;j<=n;j++)
                {
                    s[j]=s[j-1]+a[j];
                }
                for(int j=i;j<=n;j++)
                {
                    w[j]=a[j]-s[j-1];
                }
                for(int j=i;j<=n;j++)
                {
                    w[j]=max(w[j],w[j-1]);
                }
                for(int j=0;j<=10;j++)
                {
                    st[i][0][j]=w[min(n,i+p[j]-1)];
                }
            }
            for(int i=n;i>=1;i--)
            {
                s[i+1]=0;
                w[i+1]=0;
                for(int j=i;j>=1;j--)
                {
                    s[j]=s[j+1]+a[j];
                }
                for(int j=i;j>=1;j--)
                {
                    w[j]=a[j]-s[j+1];
                }
                for(int j=i;j>=1;j--)
                {
                    w[j]=max(w[j],w[j+1]);
                }
                for(int j=0;j<=10;j++)
                {
                    st[i][1][j]=w[max(1,i-p[j]+1)];
                }
            }
            for(int i=1;i<=n;i++)
            {
                s[i]=s[i-1]+a[i];
            }
            for(int i=1,ll,rr;i<=q;i++)
            {
                cin>>b>>y>>r;
                rr=lower_bound(x+1,x+n+1,y)-x;
                ll=rr-1;
                flag=0;
                while(r)
                {
                    if(!flag)
                    {
                        if(rr==n+1)
                        {
                            break;
                        }
                        for(int j=10;j>=0;j--)
                        {
                            if(rr+p[j]-1<=n&&r>=x[rr+p[j]-1]-y&&b>=st[rr][0][j])
                            {
                                r-=x[rr+p[j]-1]-y;
                                b+=s[rr+p[j]-1]-s[rr-1];
                                y=x[rr+p[j]-1];
                                rr+=p[j];
                            }
                        }
                        if(rr<=n&&r>=x[rr]-y)
                        {
                            r-=x[rr]-y;
                            y=x[rr];
                            flag=1;
                            if(b<a[ll])
                            {
                                break;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                    else
                    {
                        if(!ll)
                        {
                            break;
                        }
                        for(int j=10;j>=0;j--)
                        {
                            if(ll-p[j]+1>=1&&r>=y-x[ll-p[j]+1]&&b>=st[ll][1][j])
                            {
                                r-=y-x[ll-p[j]+1];
                                b+=s[ll]-s[ll-p[j]];
                                y=x[ll-p[j]+1];
                                ll-=p[j];
                            }
                        }
                        if(ll&&r>=y-x[ll])
                        {
                            r-=y-x[ll];
                            y=x[ll];
                            flag=0;
                            if(b<a[rr])
                            {
                                break;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                cout<<b;
                if(i<q)
                {
                    cout<<' ';
                }
            }
            cout<<'\n';
        }
        else if(c>=15&&c<=17)
        {
            for(int i=1;i<=n;i++)
            {
                s[i]=s[i-1]+a[i];
            }
            for(int i=1;i<=n;i++)
            {
                w[i]=a[i]-s[i-1];
            }
            for(int i=1;i<=n;i++)
            {
                w[i]=max(w[i],w[i-1]);
            }
            for(int i=1,ll,rr,mid;i<=q;i++)
            {
                cin>>b>>y>>r;
                ll=0;
                rr=n;
                while(ll<rr)
                {
                    mid=(ll+rr+1)>>1;
                    if(r>=x[mid]-y&&b>=w[mid])
                    {
                        ll=mid;
                    }
                    else
                    {
                        rr=mid-1;
                    }
                }
                cout<<b+s[rr];
                if(i<q)
                {
                    cout<<' ';
                }
            }
            cout<<'\n';
        }
        else
        {
            for(int i=1;i<=n;i++)
            {
                s[i]=s[i-1]+a[i];
                maxa=max(maxa,a[i]);
            }
            p[0]=1;
            for(int i=1;i<=15;i++)
            {
                p[i]=p[i-1]<<1;
            }
            for(int i=1,ll,rr,ttt;i<=q;i++)
            {
                cin>>b>>y>>r;
                rr=lower_bound(x+1,x+n+1,y)-x;
                ll=rr-1;
                flag=0;
                while(b<maxa)
                {
                    if(!flag)
                    {
                        if(rr==n+1)
                        {
                            break;
                        }
                        if(r>=x[rr]-y)
                        {
                            if(b>=a[rr])
                            {
                                r-=x[rr]-y;
                                b+=a[rr];
                                y=x[rr];
                                rr++;
                            }
                            else
                            {
                                r-=x[rr]-y;
                                y=x[rr];
                                flag=1;
                                if(b<a[ll])
                                {
                                    break;
                                }
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                    else
                    {
                        if(!ll)
                        {
                            break;
                        }
                        if(r>=y-x[ll])
                        {
                            if(b>=a[ll])
                            {
                                r-=y-x[ll];
                                b+=a[ll];
                                y=x[ll];
                                ll--;
                            }
                            else
                            {
                                r-=y-x[ll];
                                y=x[ll];
                                flag=0;
                                if(b<a[rr])
                                {
                                    break;
                                }
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                if(!flag)
                {
                    if(rr==n+1||b<maxa)
                    {
                        cout<<b;
                    }
                    else
                    {
                        for(int i=15;i>=0;i--)
                        {
                            if(rr+p[i]-1<=n&&r>=x[rr+p[i]-1]-y)
                            {
                                r-=x[rr+p[i]-1]-y;
                                b+=s[rr+p[i]-1]-s[rr-1];
                                y=x[rr+p[i]-1];
                                rr+=p[i];
                            }
                        }
                        cout<<b;
                    }
                }
                else
                {
                    if(!ll||b<maxa)
                    {
                        cout<<b;
                    }
                    else
                    {
                        for(int i=15;i>=0;i--)
                        {
                            if(ll-p[i]+1>=1&&r>=y-x[ll-p[i]+1])
                            {
                                r-=y-x[ll-p[i]+1];
                                b+=s[ll]-s[ll-p[i]];
                                y=x[ll-p[i]+1];
                                ll-=p[i];
                            }
                        }
                        cout<<b;
                    }
                }
                if(i<q)
                {
                    cout<<' ';
                }
            }
            cout<<'\n';
        }
    }
    return 0;
}