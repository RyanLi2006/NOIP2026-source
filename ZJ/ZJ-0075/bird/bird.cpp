#include <bits/stdc++.h>
using namespace std;
constexpr int maxn=5e3+13;
constexpr int maxm=80+13;
constexpr int mod=1e9+7;

#define ll long long
inline int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
        {
            f=0;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f?x:-x;
}
inline ll read_ll()
{
    ll x=0;
    int f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
        {
            f=0;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f?x:-x;
}

constexpr int mod2=1e9+6;
int c,t;
int n,p;
int a[maxn];
inline int qpow(int a,int b,int p)
{
    int res=1;
    while(b)
    {
        if(b&1)
        {
            res=(ll)res*a%p;
        }
        a=(ll)a*a%p;
        b>>=1;
    }
    return res;
}

int f[maxm][maxm][maxm*maxm];
int g[maxm][maxm*maxm];
int sum[maxm][maxm][maxm*maxm];
int tmpf[maxm][maxm][maxm*maxm];
int tmpg[maxm][maxm*maxm];
void sol_small()
{
    g[0][0]=1;
    for(int i=1;i<=n;++i)
    {
        int up=(i-1)*n;
        for(int x=1;x<=n;++x)
        {
            for(int upx=0;upx<=n;++upx)
            {
                int nx=max(x,upx);
                for(int s=0;s<=up;++s)
                {
                    if(x>i)
                    {
                        tmpf[x][nx][s+x]+=sum[n][upx][s];
                        if(a[i-1]<i)
                        {
                            tmpf[x][nx][s+x]+=g[upx][s];
                            if(tmpf[x][nx][s+x]>=mod2)
                            {
                                tmpf[x][nx][s+x]-=mod2;
                            }
                        }
                    }
                    else if(x==i)
                    {
                        if(upx<=i)
                        {
                            tmpf[x][nx][s+x]+=sum[x][upx][s];
                            if(!a[i-1])
                            {
                                tmpf[x][nx][s+x]+=g[upx][s];
                                if(tmpf[x][nx][s+x]>=mod2)
                                {
                                    tmpf[x][nx][s+x]-=mod2;
                                }
                            }
                        }
                        else
                        {
                            tmpf[x][nx][s+x]+=sum[n][upx][s];
                        }
                    }
                    else//<
                    {
                        tmpf[x][nx][s+x]+=sum[x][upx][s];
                    }
                }
            }
        }
        if(a[i]^i)
        {
            int x=a[i];
            for(int upx=0;upx<=n;++upx)
            {
                int nx=max(a[i],upx);
                for(int s=0;s<=up;++s)
                {
                    tmpg[nx][s+x]+=g[upx][s];
                    if(!a[i]||a[i]>i)
                    {
                        tmpg[nx][s+x]+=sum[n][upx][s];
                        if(tmpg[nx][s+x]>=mod2)
                        {
                            tmpg[nx][s+x]-=mod2;
                        }
                    }
                }
            }
        }
        for(int x=1;x<=n;++x)
        {
            for(int upx=0;upx<=n;++upx)
            {
                for(int s=0;s<=up;++s)
                {
                    f[x][upx][s]=tmpf[x][upx][s];
                    tmpf[x][upx][s]=0;
                    sum[x][upx][s]=sum[x-1][upx][s]+f[x][upx][s];
                    if(sum[x][upx][s]>=mod2)
                    {
                        sum[x][upx][s]-=mod2;
                    }
                }
            }
        }
        for(int upx=0;upx<=n;++upx)
        {
            for(int s=0;s<=up;++s)
            {
                g[upx][s]=tmpg[upx][s];
                tmpg[upx][s]=0;
            }
        }
    }
    int ans=0;
    int up=n*n;
    for(int upx=0;upx<=n;++upx)
    {
        for(int s=0;s<=up;++s)
        {
            int cnt=sum[n][upx][s]+g[upx][s];
            ans+=qpow(p,(ll)s*cnt%mod2,mod);
            if(ans>=mod)
            {
                ans-=mod;
            }
        }
    }
    printf("%d\n",ans);
}

unordered_set<ll>st;
int ans1;
int cnt[maxn];
void dfs(vector<int>&b)
{
    ll h=0;
    for(int i=1;i<=n;++i)
    {
        h=h*(n+1)+b[i];
    }
    if(st.count(h))
    {
        return ;
    }
    else
    {
        st.insert(h);
        int su=0;
        for(int i=1;i<=n;++i)
        {
            su+=b[i];
        }
        ++cnt[su];
        ans1+=qpow(p,su,mod);
        if(ans1>=mod)
        {
            ans1-=mod;
        }
    }
    for(int add=1;add<=n;++add)
    {
        for(int l=1;l<=add;++l)
        {
            for(int r=add;r<=n;++r)
            {
                vector<int>c=b;
                for(int i=l;i<=r;++i)
                {
                    c[i]=add;
                }
                dfs(c);
            }
        }
    }
}
void sol_small_1()
{
    for(int i=0;i<=n*n;++i)
    {
        cnt[i]=0;
    }
    st.clear();
    vector<int>b;
    b.reserve(n+1);
    b.push_back(0);
    for(int i=1;i<=n;++i)
    {
        b.push_back(a[i]);
    }
    ans1=0;
    dfs(b);
    printf("%d\n",ans1);
}
int dp16[18][18][400][18][18];
void sol16()
{
    dp16[1][n][0][0][n+1]=1;
    for(int len=n;len>=2;--len)
    {
        for(int R=len;R<=n;++R)
        {
            int L=R-len+1;
            for(int s=0;s<=n*n;++s)
            {
                for(int l=0;l<=n;++l)
                {
                    for(int r=0;r<=n;++r)
                    {
                        if(!dp16[L][R][s][l][r])
                        {
                            continue;
                        }

                    }
                }
            }
        }
    }
    int ans=0;
    for(int i=1;i<=n;++i)
    {
        for(int s=0;s<=n*n;++s)
        {
            for(int l=0;l<=n;++l)
            {
                for(int r=0;r<=n;++r)
                {
                    ans+=qpow(p,(ll)(s+i)*dp16[i][i][s][l][r],mod);
                    if(ans>=mod)
                    {
                        ans-=mod;
                    }
                }
            }
        }
    }
    printf("%d\n",ans);
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    //每次操作选择一个区间修改为区间内某个值，求\sum p^(\sum b)
    //感觉我不会拆幂次
    //b最终的值除非都是原来的a不然不能相交
    //有一个简单的DP,f[x][s]表示i-1的值为x,前i-1个总和为s的方案数模1e9+6,一个前缀和+分讨是小常数n^4的?5秒也许过500呢
    //还要设g[s]表示a不变的方案数,那么f是一定变,f的x=a[i]说明i之前/之后有这个x
    //困难的DP sos
    //只剩两个小时了这个DP我怎么还没写出来sos
    //剩1.5h 要记录是从哪边来的
    //好吧全错了
    //考虑n^5+特殊性质
    //哪一位 是多少 左侧的最大值 总和 是否改变
    //完了我不会这个
    //

    //好吧还有15分钟彻底失败了什么都不会写
    //预计两百
    //有啥用，可以跳了吗
    //回去要被说早知道就不让我学这个，但是已经发生了有什么用啊，我要是高考失力说不该让我上学吗
    //不是很懂人类
    //好像是九点半还是十点写完T2的，虽然可能被卡常。这个T3 T4完全没有具体思路
    //还是要有点理想主义吧
    //毕竟T3 T4看一眼知道大概要干什么自己不会什么，明年应该就可以了吧
    //性质A打表看不出来不写了
    //是啊吃什么
    //全世界分都比我高
    //Perichor词是啥来者
    //Part of my heart was left behind that day
    //I remember everything I smell the rain
    //不会
    //Why not this world takes me away to heaven
    //我回去能不能睡30个小时阿
    //但是既然发生了就接受吧
    //
    while(t--)
    {
        n=read(),p=read();
        for(int i=1;i<=n;++i)
        {
            a[i]=read();
        }
        if(n<=6)
        {
            sol_small_1();
            continue;
        }
//        if(n<=16)
//        {
//            sol16();
//            continue;
//        }
        sol_small();
    }

    return 0;
}

