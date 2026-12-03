#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5;
const int mod=1e9+7;

int a[N],ans[N],n,p,sum;
bool che()
{
    for (int i=1;i<=n;i++)
    {
        if (ans[i]==0&&a[i]!=0)
        {
            return 0;
        }
        else if (ans[i]!=i&&ans[i]!=a[i]&&ans[ans[i]]==i)
        {
            return 0;
        }
        else if (ans[i]!=a[i]&&ans[ans[i]]==0)
        {
            return 0;
        }
        else if (ans[i]!=a[i]&&ans[ans[i]]!=a[ans[i]]&&ans[i]==ans[ans[i]])
        {
            if (i<ans[i])
            {
                for (int j=i+1;j<=ans[i]-1;j++)
                {
                    if (ans[i]!=i&&ans[i]!=a[i])
                    {
                        return 0;
                    }
                }
            }
            else
            {
                for (int j=ans[i]+1;j<=i-1;j++)
                {
                    if (ans[i]!=i&&ans[i]!=a[i])
                    {
                        return 0;
                    }
                }
            }
        }
    }
    return 1;
}
int pw(int a,int k)
{
    if (k==0) return 1;
    if (k==1) return a%mod;
    if (k==2) return a%mod*a%mod;
    if (k&1)
    {
        int x=pw(a,k/2);
        return x*x%mod*a%mod;
    }
    else
    {
        int x=pw(a,k/2);
        return x*x%mod;
    }
}
void dfs(int t)
{
    // cout<<"<"<<t<<">\n";
    if (t>n)
    {
        if (che())
        {
            int num=0;
            cout<<"<";
            for (int i=1;i<=n;i++)
            {
                num+=ans[i];
                cout<<ans[i]<<" ";
            }
            cout<<">\n";
            sum+=pw(p,num);
            sum%=mod;
        }
        return;
    }
    for (int i=0;i<=n;i++)
    {
        ans[t]=i;
        dfs(t+1);
        ans[t]=0;
    }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while (t--)
    {
        memset(ans,0,sizeof(ans));
        sum=0;
        cin>>n>>p;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        dfs(1);
        cout<<sum%mod<<"\n";
    }

    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/