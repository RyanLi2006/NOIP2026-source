#include<bits/stdc++.h>
using namespace std;
/*
-------------------------------------------------------------------
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
guan zhu zbwlp xie xie miao
guan zhu zbwlp xie xie miao
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
-------------------------------------------------------------------
zhui ji le
what can i say
i am not brave enough
afo.
*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
#define int long long
const int N=40,mod=1e9+7;
int c,T;
int n,p,i,a[N],ans;
unordered_map<int,bool> mp;
int qp(int a,int b)
{
    int res=1;
    while (b)
    {
        if (b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int id()
{
    int i,res=0,tt=1;
    for (i=1;i<=n;i++)
    {
        res+=tt*a[i];
        tt*=(n+1);
    }
    return res;
}
int s()
{
    int i,res=0;
    for (i=1;i<=n;i++) res+=a[i];
    return res;
}
void dfs(int dep)
{
    if (dep>n)
    {
        int idx=id(),sum=s(),i;
        for (i=1;i<=n;i++) cout<<a[i]<<" ";
        cout<<"\n";
        if (!mp.count(idx)) mp[idx]=true,ans+=qp(p,sum);
        return;
    }
    dfs(dep+1);
    int l,r,i,t[N];
    for (i=1;i<=n;i++) t[i]=a[i];
    for (l=1;l<=dep;l++)
    {
        for (r=dep;r<=n;r++)
        {
            for (i=l;i<=r;i++) a[i]=dep;
            dfs(dep+1);
            for (i=l;i<=r;i++) a[i]=t[i];
        }
    }
}
void work()
{
    scan>>n>>p;
    for (i=1;i<=n;i++) scan>>a[i];
    mp.clear();
    ans=0;
    dfs(1);
    printf("%lld\n",ans);
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scan>>c>>T;
    while (T--) work();
    return 0;
}