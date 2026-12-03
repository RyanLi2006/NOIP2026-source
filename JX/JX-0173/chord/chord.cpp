#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=15,INF=0x3f3f3f3f3f3f3f3f;
int ooo,t;
int a,b,ans;
int p[N],cnt[N],num;
void init()
{
    memset(cnt,0,sizeof (cnt));
    num=0;
    ans=INF;
}
void divide(int x)
{
    for (int i=2;i<=x/i;i++)
        if (x%i==0)
        {
            num++;
            p[num]=i;
            while (x%i==0)
            {
                cnt[num]++;
                x/=i;
            }
        }
    if (x)
    {
        num++;
        p[num]=x;
        cnt[num]=1;
    }
}
void dfs(int x,int val)
{
    if (x==num+1)
    {
        int d=(val-a%val)%val;
        ans=min(ans,(a+d)*(b+d)/val);
        return ;
    }
    int v=1;
    for (int i=0;i<=cnt[x];i++)
    {
        dfs(x+1,val*v);
        v*=p[x];
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>ooo>>t;
    while (t--)
    {
        init();
        cin>>a>>b;
        if (a<b)swap(a,b);
        int c=a-b;
        if (c==0)
        {
            cout<<a<<'\n';
            continue;
        }
        divide(c);
        dfs(1,1);
        cout<<ans<<'\n';
    }
    return 0;
}