#include<bits/stdc++.h>
using namespace std;

const int N=6e5+10;

long long a[N],n,q,ans=0;
bool vis[N],have[N];

long long qpow(long long x,long long k)
{
    if(k==0)
    {
        return 1;
    }
    long long res=1;
    while(k)
    {
        if(k&1)
        {
            res*=x;
        }
        x=x*x;
        k>>=1;
    }
    return res;
}

void dfs(int x,int l1)
{
    if(x>n||l1>n)
    {
        long long sum=0,res=0;
        for(int i=1; i<=n; i++)
        {
            sum+=a[i];
            res=res*10+a[i];
            //cout<<a[i]<<" ";
        }
        //cout<<endl;
        if(have[res])
        {
            return;
        }
        ans+=qpow(q,sum);
        have[res]=1;
        //cout<<ans<<endl;
        return;
    }
        for(int l=l1; l<n+1; l++)
        {
            for(int r=l; r<n+1; r++)
            {
                if((x<l||x>r)&&(l!=0&&r!=0))
                {
                    continue;
                }
                int c[n+5];
                for(int j=l; j<=r; j++)
                {
                    c[j]=a[j];
                    a[j]=x;
                }
                vis[x]=1;
                dfs(x+1,r);
                vis[x]=0;
                for(int j=l; j<=r; j++)
                {
                    a[j]=c[j];
                }
            }
        }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,t;
    cin>>c>>t;

    while(t--)
    {
        cin>>n>>q;
        ans=0;
        memset(have,0,sizeof(have));
        for(int i=1; i<=n; i++)
        {
            cin>>a[i];
        }
        for(int i=1; i<=n; i++)
            dfs(i,0);
        cout<<ans<<endl;

    }


    return 0;
}
