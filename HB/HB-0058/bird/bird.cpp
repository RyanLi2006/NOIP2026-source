#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,P=1e9+7;
int n,p,ans=0;
int a[N],b[N];
bool flag[N];
int cal(int a,int b)
{
    int sum=1;
    while(b)
    {
        if(b&1)
            sum=sum*a%P;
        b>>=1;
        a=a*a%P;
    }
    return sum;
}
void dfs(int pos,int cnt)
{
    if(pos>n)
    {
        memset(flag,0,sizeof(flag));
        for(int r=1;r<=n;r++)
        {
            for(int i=1;i<=n;i++)
            {
                if(b[i]==a[i]&&!flag[i])
                    continue;
                if(b[i]>i)
                {
                    for(int j=i;j<=b[i];j++)
                    {
                        flag[j]=1;
                    }
                }
                else
                {
                    for(int j=b[i];j<=i;j++)
                    {
                        flag[j]=1;
                    }
                }
            }
        }
        for(int i=1;i<=n;i++)
        {
            if(!flag[i])  continue;
            if(b[i]>i)
            {
                for(int j=i;j<=b[i];j++)
                {
                    if(b[j]<=i)
                    {
                        return ;
                    }
                }
            }
            else if(b[i]<i)
            {
                for(int j=b[i];j<=i;j++)
                {
                    if(b[j]>=i)
                    {
                        return ;
                    }
                }
            }
        }
        ans=(ans+cal(p,cnt))%P;
        return ;
    }
    for(int i=1;i<=n;i++)
    {
        b[pos]=i;
        dfs(pos+1,cnt+i);
    }
    if(a[pos]==0)
    {
        b[pos]=0;
        dfs(pos+1,cnt);
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        ans=0;
        dfs(1,0);
        cout<<ans<<'\n';
    }
}