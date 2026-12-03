#include<bits/stdc++.h>
using namespace std;
int C,T,n,q;
long long a[500005],x[500005];

void slv_bf()
{
    cin>>n>>q;a[0]=a[n]=0x3fffffffffffffff;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    long long b,y,ti;
    while(q--)
    {
        cin>>b>>y>>ti;
        int vz=0,fx=1,l,r;
        for(;x[vz+1]<y&&vz<n;vz++);
        l=vz,r=vz+1;
        while(a[l]<=b||a[r]<=b)
        {
            if(fx==1)
            {
                if(r==n+1)break;
                if(x[r]-y>ti)break;
                if(a[r]<=b)
                {
                    b+=a[r];
                    ti-=x[r]-y;
                    y=x[r];
                    r++;
                }
                else
                {
                    ti-=x[r]-y;
                    y=x[r];
                    fx=-1;
                }
            }
            else
            {
                if(l==0)break;
                if(y-x[l]>ti)break;
                if(a[l]<=b)
                {
                    b+=a[l];
                    ti-=y-x[l];
                    y=x[l];
                    l--;
                }
                else
                {
                    ti-=y-x[l];
                    y=x[l];
                    fx=1;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

long long sum_B[500005];
void slv_B()
{
    cin>>n>>q;a[0]=a[n]=0x3fffffffffffffff;
    for(int i=1;i<=n;i++)cin>>a[i],sum_B[i]=sum_B[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    long long b,y,ti;
    while(q--)
    {
        cin>>b>>y>>ti;
        int vz=0,fx=1,l,r;
        for(;x[vz+1]<y&&vz<n;vz++);
        l=vz,r=vz+1;
        while(a[l]<=b||a[r]<=b)
        {
            if(b>=30)
            {
                int ans=vz;
                if(fx==1)
                {
                    for(int k=(1<<17);k;k>>=1)
                    if(ans+k<=n)
                    if(x[ans+k]-y<=ti)
                    ans+=k;
                    b+=sum_B[ans]-sum_B[vz];
                }
                else
                {
                    for(int k=(1<<17);k;k>>=1)
                    if(ans-k>=1)
                    if(y-x[ans-k]<=ti)
                    ans-=k;
                    b+=sum_B[vz-1]-sum_B[ans-1];
                }
                break;
            }
            if(fx==1)
            {
                if(r==n+1)break;
                if(x[r]-y>ti)break;
                if(a[r]<=b)
                {
                    b+=a[r];
                    ti-=x[r]-y;
                    y=x[r];vz=r;
                    r++;
                }
                else
                {
                    ti-=x[r]-y;
                    y=x[r];vz=r;
                    fx=-1;
                }
            }
            else
            {
                if(l==0)break;
                if(y-x[l]>ti)break;
                if(a[l]<=b)
                {
                    b+=a[l];
                    ti-=y-x[l];
                    y=x[l];vz=l;
                    l--;
                }
                else
                {
                    ti-=y-x[l];
                    y=x[l];vz=l;
                    fx=1;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

long long sum[500005],need[500005];
void slv_C()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        need[i]=max(need[i-1],a[i]-sum[i-1]);
    }
    for(int i=1;i<=n;i++)cin>>x[i];
    long long b,y,ti,ans;
    while(q--)
    {
        cin>>b>>y>>ti;
        ans=0;
        for(int k=(1<<17);k;k>>=1)
        if(ans+k<=n)
        if(x[ans+k]-y<=ti&&need[ans+k]<=b)
        ans+=k;
        cout<<b+sum[ans]<<' ';
    }
    cout<<'\n';
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>C>>T;
    if(C<=9)
    {
        while(T--)slv_bf();
        return 0;
    }
    if(C<=13)
    {
        while(T--)slv_B();
        return 0;
    }
    if(C==15||C==16||C==17)
    {
        while(T--)slv_C();
        return 0;
    }
    return 0;
}