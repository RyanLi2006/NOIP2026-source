#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500005],x[500005];
int pref[500005];
int power[2][500005][21];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin>>C>>T;
    x[0]=-0x3f3f3f3f;
    while(T--)
    {
        cin>>n>>q;
        for(int i=0;i<=n+1;i++)power[0][i][0]=power[1][i][0]=0;
        for(int i=1;i<=n;i++)cin>>a[i],power[0][i-1][0]=power[1][i+1][0]=a[i],pref[i]=pref[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int k=1;k<=20;k++)
        {
            for(int i=1;i+(1<<k)<=n;i++)
            {
                power[0][i][k]=max(power[0][i][k-1],power[0][i+(1<<(k-1))][k-1]-(pref[i+(1<<(k-1))]-pref[i]));
            }
            for(int i=n;i-(1<<k)>=1;i--)
            {
                power[1][i][k]=max(power[1][i][k-1],power[1][i-(1<<(k-1))][k-1]-(pref[i-1]-pref[i-(1<<(k-1))-1]));
            }
        }
        while(q--)
        {
            int b,y,t;
            cin>>b>>y>>t;
            int p=lower_bound(x,x+n+1,y)-x;
            if(p>n||t-(x[p]-y)<0)
            {
                cout<<b<<" ";
                continue;
            }
            t-=x[p]-y;
            int ll=p,rr=p;
            int f=0;
            if(b>=a[p])b+=a[p];
            else f=1,rr=p-1,ll=p+1;
            for(int i=1;i<=25&&t>0;i++)
            {
  //              cout<<endl;
   //             cout<<"Y"<<b<<" "<<p<<" "<<f<<" "<<t<<endl;
                if(f==0)
                {
                    for(int k=20;k>=0;k--)
                    {
                        if(p+(1<<k)<=n&&t-(x[p+(1<<k)]-x[p])>=0&&b>=power[f][p][k])
                        {
                            t-=x[p+(1<<k)]-x[p];
                            b+=pref[p+(1<<k)]-pref[p];
                            p+=(1<<k);
                        }
                    }
                    if(p==n)break;
                    t-=(x[p+1]-x[p]);
                    p++;
                    rr=p;
                    t-=(x[p]-x[ll]);
                    p=ll;
                    if(t<0)break;
                    f=1;
                }
                else
                {
                    for(int k=20;k>=0;k--)
                    {
                        if(p-(1<<k)>=1&&t-(x[p]-x[p-(1<<k)])>=0&&b>=power[f][p][k])
                        {
                            t-=x[p-(1<<k)]-x[p];
                            b+=pref[p-1]-pref[p-(1<<k)-1];
                            p-=(1<<k);
                        }
                    }
                    if(p==1)break;
                    t-=(x[p]-x[p-1]);
                    p--;
                    ll=p;
                    t-=(x[rr]-x[p]);
                    p=rr;
                    if(t<0)break;
                    f=0;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
