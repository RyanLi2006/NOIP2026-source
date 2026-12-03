#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5,P=1e9+7,inf=1e9;

int rd()
{
    int x=0,y=1;char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            y=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*y;
}

int n,p,pw[N*N],a[N],b[N],ans,tl[N],tr[N],del[N];

bool check1(int l,int r)
{
    if(l>r)
        return 1;
    for(int i=l;i<=r;i++)
        del[i]=0;
    for(int t=l;t<=r;t++)
        for(int p=l;p<=r;p++)
        {
            if(!del[p]&&p!=b[p])
                continue;
            del[p]=1;
            for(int i=p-1;i>=l&&(b[i]==p||del[i]);i--)
                del[i]=1;
            for(int i=p+1;i<=r&&(b[i]==p||del[i]);i++)
                del[i]=1;
        }
    int cnt=0;
    for(int i=l;i<=r;i++)
        if(del[i])
            cnt++;
    if(cnt==r-l+1)
        return 1;
    return 0;
}

bool check2()
{
    for(int i=0;i<(1<<n);i++)
    {
        int lst=0,flag=1;
        for(int j=1;j<=n;j++)
            if((1<<(j-1))&i)
            {
                if(a[j]!=b[j])
                    flag=0;
                if(!check1(lst+1,j-1))
                    flag=0;
                lst=j;
            }
        if(!check1(lst+1,n))
            flag=0;
        if(flag)
            return 1;
    }
    return 0;
}

void dfs(int x)
{
    if(x>n)
    {
        if(check2())
        {
            int val=1;
            for(int i=1;i<=n;i++)
                val=1ll*val*pw[b[i]]%P;
            (ans+=val)%=P;
        }
        return;
    }
    if(!a[x])
    {
        b[x]=0;
        dfs(x+1);
    }
    for(int i=1;i<=n;i++)
        b[x]=i,dfs(x+1);
}

void solve()
{
    scanf("%d%d",&n,&p);
    pw[0]=1;
    for(int i=1;i<=n*n;i++)
        pw[i]=1ll*pw[i-1]*p%P;
    for(int i=1;i<=n;i++)
        scanf("%d",&a[i]);
    ans=0;
    dfs(1);
    printf("%d\n",ans);
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
        solve();
    return 0;
}