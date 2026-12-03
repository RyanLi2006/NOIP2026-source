#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int a[100005];
int box[100005];
int ans=0;
int n,p;
int ksm(int s)
{
    int sum=1;
    for(int i=1;i<=s;++i)
    {
        sum*=p;
        sum%=mod;
    }
    return sum;
}
bool check()
{
    for(int i=1;i<=n;++i)
    {
        if(box[i]==0 and a[i]!=0)
        {
            return 0;
        }
    }
    for(int i=1;i<=n;++i)
    {
        if(box[box[i]]==0 and box[i]!=0)
        {
            return 0;
        }
        if(box[i]>i and box[box[i]]<i and box[box[i]]!=box[i])
        {
            return 0;
        }
        if(box[box[i]]==i and box[i]!=i)
        {
            return 0;
        }
    }
    for(int i=1;i<=n;++i)
    {
        if(box[i]==i)
        {
            return 1;
        }
    }
    for(int i=1;i<=n;++i)
    {
        if(box[i]==a[i])
        {
            return 1;
        }
    }
    return 0;
}
void dfs(int cal)
{
    if(cal>n)
    {
        if(check())
        {
            int cnt=0;
            for(int i=1;i<=n;++i)
            {
                cnt+=box[i];
            }
            ans+=ksm(cnt);
        }
        return ;
    }
    for(int i=0;i<=n;++i)
    {
        box[cal]=i;
        dfs(cal+1);
    }
    return ;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;++i)
        {
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
        ans=0;
    }
    return 0;
}
