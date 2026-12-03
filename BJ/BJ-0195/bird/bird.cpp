#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1e9+7;
int c,t,n,p,a[N],xx[11],qp[11]={1,2,4,8,16,32,64,128,256,512,1024};
long long ans;
unsigned long long h;
unordered_map<unsigned long long,bool>mp;
inline int qpow(long long x,int y)
{
    long long s=1;
    while(y)
    {
        if(y&1)
        {
            s=s*x%P;
        }
        x=x*x%P;
        y>>=1;
    }
    return s;
}
inline void dfs(int x,int ss,int w[])
{
    int s,ww[11];
    bool flag=1;
    h=0;
    for(int i=1;i<=n;i++)
    {
        if(!w[i])
        {
            ww[i]=a[i];
        }
        else
        {
            ww[i]=w[i];
        }
        h=h*(n+1)+ww[i];
    }
    if(mp.count(h))
    {
        flag=0;
    }
    if(flag)
    {
        mp[h]=1;
        s=0;
        for(int i=1;i<=n;i++)
        {
            s+=ww[i];
        }
        ans=(ans+qpow(p,s))%P;
    }
    if(x>n)
    {
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(ss&qp[i-1])
        {
            continue;
        }
        for(int l=1;l<=i;l++)
        {
            for(int r=i;r<=n;r++)
            {
                for(int j=1;j<=n;j++)
                {
                    ww[j]=w[j];
                }
                for(int j=l;j<=r;j++)
                {
                    if(!ww[j])
                    {
                        ww[j]=i;
                    }
                }
                dfs(x+1,ss|qp[i-1],ww);
            }
        }
    }
    return;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(n<=10)
        {
            for(int i=1;i<=n;i++)
            {
                xx[i]=0;
            }
            ans=0;
            dfs(1,0,xx);
            cout<<ans<<'\n';
            mp.clear();
        }
    }
    return 0;
}