#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,Q=6e5+10;
pair<int,long long> f[2][N][33];//f[0] 从左到右，到达first最少需要second
int st[N],tot,n,q;
int a[N],sum[N],dis[N];
#define dist(pos) dis[pos]
#define ftot(id,pos) f[id][pos][0].first
void init()
{
    tot=0;
    for(int i=1;i<=n;i++)
    {
        while(tot and f[0][st[tot]][ftot(0,st[tot])].second<a[i])
        {
            for(int j=st[tot-1]+1;j<=st[tot];j++)
            {
                f[0][j][++ftot(0,j)]={i,a[i]};
            }
            tot--;
        }
        f[0][i][++ftot(0,i)]={i,a[i]};
        st[++tot]=i;
    }
    tot=0;
    for(int i=n;i>=1;i--)
    {
        while(tot and f[1][st[tot]][ftot(1,st[tot])].second<a[i])
        {
            for(int j=st[tot];j<=st[tot-1]-1;j++)
            {
                f[1][j][++ftot(1,j)]={i,a[i]};
            }
            tot--;
        }
        f[1][i][++ftot(1,i)]={i,a[i]};
        st[++tot]=i;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=ftot(0,i);j++)
            f[0][i][j].second-=sum[f[0][i][j].first-1]-sum[i-1];
        for(int j=1;j<=ftot(1,i);j++)
            f[1][i][j].second-=sum[i]-sum[f[1][i][j].first];
        for(int j=2;j<=ftot(0,i);j++)
            f[0][i][j].second=max(f[0][i][j].second,f[0][i][j-1].second);
        for(int j=2;j<=ftot(1,i);j++)
            f[1][i][j].second=max(f[1][i][j].second,f[1][i][j-1].second);
        f[0][i][ftot(0,i)+1].first=n;
        f[1][i][ftot(1,i)+1].first=1;
    }
}
int findr(int i,int power,int rest,int diss)
{
    int l=0,r=ftot(0,i)+1;
    while(l+1<r)
    {
        int m=(l+r)>>1;
        if(f[0][i][m].second<=power and dist(f[0][i][m].first)-diss<=rest)l=m;
        else r=m;
    }
    if(l==0)return -1;

    int L=f[0][i][l].first-1,R=f[0][i][r].first+1;
    while(L+1<R)
    {
        int m=(L+R)>>1;
        if(dist(m)-diss<=rest)L=m;
        else R=m;
    }
    return L;
}
int findl(int i,int power,int rest,int diss)
{
    int l=0,r=ftot(1,i)+1;
    while(l+1<r)
    {
        int m=(l+r)>>1;
        if(f[1][i][m].second<=power and diss-dist(f[1][i][m].first)<=rest)l=m;
        else r=m;
    }
    if(l==0)return -1;

    int L=f[1][i][r].first-1,R=f[1][i][l].first;
    while(L+1<R)
    {
        int m=(L+R)>>1;
        if(diss-dist(m)<=rest)R=m;
        else L=m;
    }
    return R;
}
void solve()
{
    int b,y,r;
    cin>>b>>y>>r;
    int L,R;
    int oldy=y;
    y=lower_bound(dis+1,dis+1+n,y)-dis;
    L=y,R=y-1;
    bool flag=0;
    while(1)
    {
        int oldL=L,oldR=R;
        int p=findr(R+1,b,r,oldy);
        if(p!=-1)
        {
        	b+=sum[p]-sum[R];
       		r-=dist(p)-dist(R);
        	R=p;
		}
        if(R==n or (flag and oldR==R))break;
        oldy=dist(R+1);

        p=findl(L-1,b,r,oldy);
        if(p!=-1)
        {
        	b+=sum[L-1]-sum[p-1];
        	r-=dist(L-1)-dist(p-1);
        	L=p;
		}
        if(L==1 or (flag and oldL==L))break;
        oldy=dist(L-1);
        flag=1;
    }
    cout<<b<<' ';
}
void work()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int id:{0,1})
        {
            ftot(id,i)=0;
        }
    }
    for(int i=1;i<=n;i++)cin>>dis[i];
    init();
    while(q--)
        solve();
    cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        work();
    }
}
/*
你问为什么我的代码不用转编码？因为我用的是 vscode。
我靠这个测大阳历的怎么用啊。

这输入法啥玩意。

T2 还行，不是特别困难。
考虑构造勇者最多会转向的次数，发现是一个 fibnacci！
所以最多有效转向 50 次。

然后考虑必须转向的充要条件，也就是 sum_i-sum_{st-1}+k < sum_{i+1}-sum_i
移项，得到 k-sum{st-1} < sum_{i+1}-2sum_i，st 表处理后者的区间最大值即可。
那么现在是 O(q log^2 n) 左右的时间。

我觉得很难过啊。考虑优化一下。

特殊性质 CD 都能优化到单log。

我们发现从i往左、右走最多会突变 log 次。那么预处理一下这log次突变吧
111
*/

