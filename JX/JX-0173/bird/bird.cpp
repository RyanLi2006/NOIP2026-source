#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,M=120000,P=1e9+7;
int ooo,t;
int n,p,ans=0;
int a[N];
bool used[M];
int now[N],sta[N];
queue<int> q;
void init()
{
    ans=0;
    memset(used,false,sizeof (used));
}
int qmi(int a,int b)
{
    int res=1%P;
    for (;b;b>>=1)
    {
        if (b&1)res=res*a%P;
        a=a*a%P;
    }
    return res;
}
int work(int b[])
{
    int B=1,v=0;
    for (int i=1;i<=n;i++)
    {
        v=v+B*b[i];
        B=B*(n+1);
    }
    return v;
}
void bfs(int s)
{
    while (q.size())q.pop();
    q.push(s);
    while (q.size())
    {
        int x=q.front();q.pop();
        if (used[x])continue;
        used[x]=true;
        int sum=0;
        for (int i=1;i<=n;i++)
        {
            now[i]=x%(n+1);
            sum+=now[i];
            x/=n+1;
        }
        ans=(ans+qmi(p,sum))%P;
        for (int j=1;j<=n;j++)sta[j]=now[j];
        for (int i=1;i<=n;i++)
        {
            for (int l=1;l<=i;l++)
                for (int r=i;r<=n;r++)
                {
                    for (int j=l;j<=r;j++)
                        sta[j]=i;
                    q.push(work(sta));
                    for (int j=l;j<=r;j++)
                        sta[j]=now[j];
                }
        }
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>ooo>>t;
    while (t--)
    {
        init();
        bool bb=true;
        cin>>n>>p;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
            bb&=(a[i]==0);
        }
        if (ooo<=2)
        {
            bfs(work(a));
            cout<<ans<<endl;
            continue;
        }
    }
    return 0;
}