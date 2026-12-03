#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5555,P=1e9+7;
int c,T,n,q,a[N],vis[666667],cnt;
int qpow(int x,int y)
{
    if(y==0)return 1;
    int z=qpow(x,y/2);
    if(y%2==1)return z*z%P*x%P;
    return z*z%P;
}
void dfs(int x)
{
    vis[x]=1;
    int y[7],sum=0;
    for(int i=n;i>=1;i--)
    {
        y[i]=x%10;
        x/=10;
        sum+=y[i];
    }
    cnt=(cnt+qpow(q,sum))%P;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            int z[7];
            for(int k=1;k<=n;k++)
            {
                z[k]=y[k];
            }
            for(int k=j;k<=n;k++)
            {
                z[k]=i;
                if(k>=i)
                {
                    int num=0;
                    for(int l=1;l<=n;l++)
                    {
                        num=num*10+z[l];
                    }
                    //cout<<num<<"\n";
                    if(!vis[num])
                    {
                        dfs(num);
                    }
                }
            }
        }
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        memset(vis,0,sizeof(vis));
        cin>>n>>q;
        int num=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            num=num*10+a[i];
        }
        cnt=0;
        dfs(num);
        cout<<cnt%P<<"\n";
    }
    return 0;
}