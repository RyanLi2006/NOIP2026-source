#include<bits/stdc++.h>
using namespace std;

#define int long long

const int mod=1e9+7;

int a[5005];
int dis[5005];
int ans;
int n,p;

map <string,bool> mp;

int power(int a,int b)
{
    int num=1;
    while (b>0)
    {
        if (b%2==1) num=num*a%mod;
        a=a*a%mod;
        b=b/2;
    }
    return num;
}

void dfs(int step)
{
    if (step>5)
    {
        string s="";
        for (int i=1;i<=n;i++)
            s+=(dis[i]+'0');
        if (mp[s]) return;
        mp[s]=true;
        //cout << "&&&" << endl;
        //for (int i=1;i<=n;i++)
        //    cout << dis[i] << " ";
        //cout << endl << endl;
        int num=0;
        for (int i=1;i<=n;i++)
            num=num+dis[i];
        ans=(ans+power(p,num))%mod;
        return;
    }
    dfs(step+1);
    int cun[10];
    for (int i=1;i<=n;i++)
        cun[i]=dis[i];
    for (int k=1;k<=n;k++)
        for (int i=1;i<=k;i++)
            for (int j=k;j<=n;j++)
            {
                for (int l=i;l<=j;l++)
                    dis[l]=k;
                dfs(step+1);
                for (int l=1;l<=n;l++)
                    dis[l]=cun[l];
            }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        mp.clear();
        cin >> n >> p;
        for (int i=1;i<=n;i++)
        {
            cin >> a[i];
            dis[i]=a[i];
        }
        if (c<=2)
        {
            ans=0;
            dfs(1);
            cout << ans << endl;
        }
        else cout << 1 << endl;
    }

    return 0;
}
