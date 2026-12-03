#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
long long ksm(long long x,long long y)
{
    if(y==0)
    {
        return 1;
    }
    if(y==1)
    {
        return x;
    }
    long long z=ksm(x,y/2);
    z=(z*z)%mod;
    z=(z*ksm(x,y%2))%mod;
    return z;
}
long long n,p,a[110000],dn;
bool b[7][7][7][7][7][7];
void ddfs()
{
    b[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=true;
    long long la[10];
    dn+=ksm(p,a[1]+a[2]+a[3]+a[4]+a[5]+a[6]);
    dn%=mod;
    for(long long i=1;i<=n;i++)
    {
        la[i]=a[i];
    }
    for(long long i=1;i<=n;i++)
    {
        for(long long j=i;j<=n;j++)
        {
            for(long long k=j;k<=n;k++)
            {
                for(long long t=1;t<=n;t++)
                {
                    a[t]=la[t];
                }
                for(long long t=i;t<=k;t++)
                {
                    a[t]=j;
                }
                if(b[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]==true)
                {
                    continue;
                }
                ddfs();
            }
        }
    }
    return;
}
void workrun()
{
    cin>>n>>p;
    memset(b,0,sizeof(b));
    for(long long i=1;i<=6;i++)
    {
        a[i]=0;
    }
    for(long long i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    dn=0;
    ddfs();
    cout<<dn<<"\n";
    return;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    for(long long i=1;i<=t;i++)
    {
        workrun();
    }
    return 0;
}
