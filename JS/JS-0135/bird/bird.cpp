#include<bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;
int C,T;
bool vis[1000009];
int n;
int num[5009];
long long mi[25000009];
long long p,ans;

int tmp[100],tmpp[100];
void func1(int k)
{
    for(int i=n;i>0;i--)
    {
        tmp[i]=k%10;
        k/=10;
    }
    return;
}
int func2()
{
    int ret=0;
    for(int i=1;i<=n;i++)
    {
        ret*=10;ret+=tmpp[i];
    }
    return ret;
}

void bfs()
{
    memset(vis,0,sizeof(vis));
    for(int i=1;i<=n;i++)tmpp[i]=num[i];
    queue<int> qu;
    vis[func2()]=1;
    qu.push(func2());
    while(!qu.empty())
    {
        int k=qu.front(),kk;qu.pop();
        func1(k);
        for(int l=1;l<=n;l++)
        {
            for(int r=l;r<=n;r++)
            {
                for(int i=l;i<=r;i++)
                {
                    for(int j=1;j<=n;j++)
                    {
                        if(j>=l&&j<=r)tmpp[j]=i;
                        else tmpp[j]=tmp[j];
                    }
                    kk=func2();
                    if(!vis[kk])
                    {
                        qu.push(kk);
                        vis[kk]=1;
                    }
                }
            }
        }
    }
    int sum;
    for(int i=0;i<=1000000;i++)
    {
        if(vis[i])
        {
            sum=0;
            func1(i);
            for(int j=1;j<=n;j++)
            {
                sum+=tmp[j];
            }
            ans=(ans+mi[sum])%mod;
        }
    }

    return;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>p;
        mi[0]=1;
        for(int i=1;i<=n*n;i++)
        {
            mi[i]=mi[i-1]*p%mod;
        }
        for(int i=1;i<=n;i++)cin>>num[i];
        if(C<=2)
        {
            bfs();
        }
        cout<<ans<<"\n";
    }

    return 0;
}
