#include<bits/stdc++.h>
using namespace std;
const long long maxn=5005,maxs=2e5+5,p=1e9+7;
long long ksm(long long x,long long y)
{
    long long z=1;
    while(y)
    {
        if(y&1)z=z*x%p;
        x=x*x%p,y>>=1;
    }
    return z;
}
long long C,T,n,g,aa[maxn],ans;
bool b[maxs];
void dfs(int x)
{
    long long a[10],c[10];
    b[x]=1;
    for(int i=n;i>=1;i--)a[i]=c[i]=x%(n+1),x/=n+1;
    int s=0;
    for(int i=1;i<=n;i++)s+=a[i];
    ans=(ans+ksm(g,s))%p;
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            for(int k=i;k<=j;k++)
            {
                for(int l=i;l<=j;l++)c[l]=k;
                int y=0;
                for(int l=1;l<=n;l++)y=y*(n+1)+c[l];
                if(!b[y])dfs(y);
                for(int l=i;l<=j;l++)c[l]=a[l];
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
    	memset(b,0,sizeof(b));
        ans=0;
        cin>>n>>g;
        for(int i=1;i<=n;i++)cin>>aa[i];
        int x=0;
        for(int i=1;i<=n;i++)x=x*(n+1)+aa[i];
        dfs(x);
        cout<<ans<<"\n";
    }
    return 0;
}