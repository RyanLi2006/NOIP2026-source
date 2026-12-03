#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+5;
int n,q;
int a[N],x[N],s[N];
int f1[N][22],f2[N][22];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int cid,T;
    cin>>cid>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            a[i]=x[i]=s[i]=0;
            for(int j=0;j<=20;j++)f1[i][j]=f2[i][j]=0;
        }
        for(int i=1;i<=n;i++){cin>>a[i];s[i]=s[i-1]+a[i];}
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)
            f1[i][0]=f2[i][0]=a[i];
        for(int j=1;(1<<j)<=n;j++)
        {
            for(int i=1;i+(1<<j)-1<=n;i++)
                f1[i][j]=max({f1[i][j-1],
                f1[i+(1<<(j-1))][j-1]-(s[i+(1<<(j-1))-1]-s[i-1]),
                a[i+(1<<(j-1))]-(s[i+(1<<(j-1))-1]-s[i-1])});
            for(int i=n;i-(1<<j)+1>=1;i--)
                f2[i][j]=max({f2[i][j-1],
                f2[i-(1<<(j-1))][j-1]-(s[i]-s[i-(1<<(j-1))]),
                a[i-(1<<(j-1))]-(s[i]-s[i-(1<<(j-1))])});
        }
        while(q--)
        {
            int b,l,r,tim;
            cin>>b>>l>>tim;
            r=l;
            int ll=l,lr=r;
            int typ=1,cnt=0;
            while(tim>0)
            {
                if(typ)
                {
                    int id=lower_bound(x+1,x+1+n,r)-x;
                    tim-=x[id]-l;
                    for(int j=20;j>=0;j--)
                    {
                        if(id+(1<<j)-1>n)continue;
                        if(x[id+(1<<j)-1]-x[id]>tim)continue;
                        if(f1[id][j]>b)continue;
                        b+=s[id+(1<<j)-1]-s[id-1];
                        tim-=x[id+(1<<j)]-x[id];
                        id+=(1<<j);
                    }
                    if(id>n)tim=0;
                    r=x[id];
                }
                else
                {
                    int id=upper_bound(x+1,x+1+n,l)-x-1;
                    tim-=r-x[id];
                    for(int j=20;j>=0;j--)
                    {
                        if(id-(1<<j)+1<1)continue;
                        if(x[id]-x[id-(1<<j)+1]>tim)continue;
                        if(f2[id][j]>b)continue;
                        b+=s[id]-s[id-(1<<j)];
                        tim-=x[id]-x[id-(1<<j)];
                        id-=(1<<j);
                    }
                    if(id<1)tim=0;
                    l=x[id];
                }
                typ^=1;
                cnt++;
                if(cnt%2==0)
                {
                    if(l==ll && r==lr)
                        break;
                    ll=l,lr=r;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
        for(int i=1;i<=n;i++)
        {
            a[i]=x[i]=s[i]=0;
            for(int j=0;j<=20;j++)f1[i][j]=f2[i][j]=0;
        }
    }
    return 0;
}