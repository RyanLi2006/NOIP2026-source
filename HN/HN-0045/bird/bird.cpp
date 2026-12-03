/*
8:14 hi, @[tzhengqing](/user/1058570) here.
哒哒哒哒哒，好想玩原神。云原神！

退役之日，没有悲痛，只留沧桑。
不奢望自己会赢，只求一个体面的结束。

希望我的进食不会影响到其他同学。qwq

//freopen feropen froepen

subscribe tzq plz.

牛奶好喝qwq
感觉我是来picnic的，旁边的同学似乎也注意到了这点（）

Only feels like nothing could be better when I'm with you when I'm with you~

11:34 生活还要继续。

发现覆盖太难受了，考虑倒观，改成如果覆盖过就跳过去不管。

首先用GF刻画是显然的。

那么对于一个区间，如果要操作，那么贡献就是 未被覆盖过的点*[l,r] 各有一次，再与被覆盖过的区间做乘法。

考虑 dp，对于一个区间 [l,r]，假如当前枚举到点 i，
那么设 dp[i][j] 为前 i 个点中有 j 个未覆盖的点，且钦定 i 被覆盖，对应的 GF 的和，

那么转移就是枚举两个点 x1,x2，表示两个断点。

[l,x1] 表示之前的总 GF，[x1+1,x2] 表示不选，[x2+1,i] 表示要选。

考虑复杂度，差不多 O(n^6)？

常数非常小，兴许可以写一下。

12:37 败类永远是败类。

12:49 真的结束了啊，，怎么也不可能再调出来了。
还需要去除未覆盖的全部都是 x 的贡献，但是以我的实力，不可能写出来了。
结束了，一切都结束了...

是多么不舍，多么怀念啊，以前的一切，终究将离我而去吧，我最终只是个一无所有的失败者。
我讨厌神人难度gap。

也许最后的 8 分钟，我会接受失败的事实，跟大家好好道个别吧。

绝不后悔。
 
希望大家永远记得我。
> 希望大家永远忘了我。

       ———— tzhengqing

欢迎大家参加 qaswed12 OI Round 2 和 XFOI Round 1！

The End.
2023.7.5 ~ 2026.11.28

*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define poly vector<int>
const int N=17,p=1e9+7;
int n,P,a[N],sum[N],cnt[N][N];
int Mod(int x){return (x>=p?x-p:x);}
poly dp[N][N],dp1[N][N];
poly mul(poly A,poly B){poly C(A.size()+B.size()-1);for(int i=0;i<A.size();i++)if(A[i])for(int j=0;j<B.size();j++)C[i+j]=(C[i+j]+A[i]*B[j])%p;return C;}
poly add(poly A,poly B){if(A.size()<B.size()){for(int i=0;i<A.size();i++)B[i]=Mod(B[i]+A[i]);return B;}for(int i=0;i<B.size();i++)A[i]=Mod(B[i]+A[i]);return A;}
void solve(int l,int r)
	{
	for(int i=l;i<=r;i++)for(int j=0;j<=i-l+1;j++)dp1[i][j].clear();
	for(int i=l;i<=r;i++)
		{
		dp1[i][i-l+1].resize(sum[i]-sum[l-1]+1);
		dp1[i][i-l+1][sum[i]-sum[l-1]]=1;
		dp1[i][0]=dp[l][i];
		for(int j=1;j<=i-l+1;j++)
			{
			int w1=l;
			for(int w2=w1+1;w2<i;w2++)
				{
				dp1[i][w2-w1]=add(dp1[i][w2-w1],dp[w2+1][i]);
				}
			}
		for(int j=1;j<=i-l+1;j++)
			{
			for(int w1=l;w1<=i;w1++)
				{
				for(int w2=w1+1;w2<i;w2++)
					{
					if(j>=w2-w1)dp1[i][j]=add(dp1[i][j],mul(dp1[w1][j-w2+w1],dp[w2+1][i]));
					}
				}
			}
		}
	int siz=0;
	for(int i=0;i<=r-l+1;i++)for(int j=l;j<=r;j++)siz=max(siz,(int)dp1[j][i].size()+i*j);
	dp[l][r].clear();dp[l][r].resize(siz+1);
	for(int k=l;k<=r;k++)
		{
		dp[l][r]=add(dp[l][r],dp1[k][0]);
		for(int j=1;j<=r-l+1;j++)
			{
			for(int i=0;i<=r;i++)
				{
				if(i==0||i>=l)for(int d=0;d<dp1[k][j].size();d++)
					{
					dp[l][r][d+i*j]=Mod(dp[l][r][d+i*j]+dp1[k][j][d]);
					}
				}
			}
		}/*
	for(int x=l;x<=r;x++)//未被覆盖的点全部为 x
		{
		for(int i=l;i<=r;i++)for(int j=0;j<=i-l+1;j++)dp1[i][j].clear();
		for(int i=l;i<=r;i++)
			{
			if(cnt[i][x]-cnt[l-1][x]==i-l+1){dp1[i][i-l+1].resize(sum[i]-sum[l-1]+1);dp1[i][i-l+1][sum[i]-sum[l-1]]=1;}
			if(i<r)dp1[i][0]=dp[l][i];
			for(int j=1;j<=i-l+1;j++)
				{
				int w1=l;
				for(int w2=w1+1;w2<i;w2++)
					{
					if(cnt[w2-1][x]-cnt[w1-1][x]==w2-w1)dp1[i][w2-w1]=add(dp1[i][w2-w1],dp[w2+1][i]);
					else break;
					}
				}
			for(int j=1;j<=i-l+1;j++)
				{
				for(int w1=l;w1<=i;w1++)
					{
					for(int w2=w1+1;w2<i;w2++)
						{
						if(j>=w2-w1&&cnt[w2-1][x]-cnt[w1-1][x]==w2-w1)dp1[i][j]=add(dp1[i][j],mul(dp1[w1][j-w2+w1],dp[w2+1][i]));
						}
					}
				}
			for(int j=0;j<=i-l+1;j++)
				{
				cout<<"dp1:"<<i<<' '<<j<<'\n';
				for(int d=0;d<dp1[i][j].size();d++)cout<<dp1[i][j][d]<<' ';
				cout<<'\n';	
				}
			}
		for(int i=l;i<=r;i++)for(int j=0;j<=i-l+1;j++)for(int k=0;k<dp1[i][j].size();k++)dp[i][j][k]=Mod(p-dp[i][j][k]);
		for(int k=l;k<=r;k++)
			{
			for(int j=1;j<=r-l+1;j++)
				{
				for(int d=0;d<dp1[k][j].size();d++)
					{
					dp[l][r][d+x*j]=Mod(dp[l][r][d+x*j]+dp1[k][j][d]);
					}
				}
			}
		}*/
	}
void sol()
	{
	cin>>n>>P;
	for(int i=1;i<=n;i++){cin>>a[i];sum[i]=sum[i-1]+a[i];for(int j=0;j<=n;j++)cnt[i][j]=cnt[i-1][j];cnt[i][a[i]]++;}
	for(int i=1;i<=n;i++)
		{
		//dp[i][i].resize(i+1);
		//dp[i][i][i]=1;
		}
	for(int len=1;len<=n;len++)
		{
		for(int i=1;i+len-1<=n;i++)
			{
			int j=i+len-1;
			solve(i,j);
			}
		}
	int ans=0,now=1;
	for(int i=0;i<dp[1][n].size();i++)
		{
		ans=Mod(ans+dp[1][n][i]*now);
		now=now*P%p;
		}
	cout<<ans<<'\n';
	}
signed main()
	{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--)sol();
	return 0;
	}
