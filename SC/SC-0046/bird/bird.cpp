//Just Sayori
/*
窝食倪咕啦一世，如果你敢诋毁韦达锅架大人，我就要坐运兵船去阿拉斯加巡游，然后连人带船被卖掉，然后狠狠地现代化
直接改成反__法，自由放任，佃农和自由放任，然后直接和____展开巴巴博弈并且轻松胜利并且驯服草原吃一大堆地
然后人民之春直接 cos 欧洲宪兵四处出击，虽然自家爆了但是完全不用担心，直接变成临时政府享用美丽普选
然后狠狠痛打土鸡放出一亿个小弟，抢走_____完成第三__之梦
*/
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<bitset>
#include<vector>
#include<random>
#include <map>
#define ll long long
#define ull unsigned long long
#define gr getchar
#define pr putchar
#define N 5005
#define base 499
#define M 1000000007
//#define M 998244353
//#define M 0x3f3f3f3f3f3f3f3f
#define for1(i,a,b) for(auto i=(a);i<=(b);i++)
#define for2(i,a,b) for(auto i=(a);i>=(b);i--)
using namespace std;
inline ll read()
{
	ll x=0,f=1;
	char ch=gr();
	while (ch<'0' || ch>'9') ch=='-'?f=-1,ch=gr():ch=gr();
	while (ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=gr();
	return x*f;
}
inline int add(int a,int b,int mod=M){return  (a+=b)>=mod?a-=mod:a;}
inline int del(int a,int b,int mod=M){return  (a-=b)<0?a+=mod:a;}
template<typename T>inline bool chkmax(T &a,T b){return a<b?a=b,1:0;}
template<typename T>inline bool chkmin(T &a,T b){return a>b?a=b,1:0;}
int n,p,ans;
int a[N],b[N];
bool vs[N];
map<ull,bool> mp;
ull qm(ull a,int b,ull ans=1)
{
	while (b)
	{
		if (b&1) (ans*=a)%=M;
		(a*=a)%=M,b>>=1;
	}
	return ans;
}
void dfs(int u)
{
	if (u==n+1)
	{
		int sm=0;
		ull ha=0;
		for1 (i,1,n)
			for1 (j,i+1,n)
			{
				if (!vs[i] && !vs[j] && b[i]>=j && b[j]<=i) goto go;
				if (vs[i] && !vs[j] && b[j]<=i) goto go;
				if (vs[j] && !vs[i] && b[i]>=j) goto go;
			}
				
		for1 (i,1,n) sm=add(sm,b[i]),ha=ha*base+b[i];
		if (mp[ha]) goto go;
		ans=add(ans,qm(p,sm)),mp[ha]=1;
		go:;
		return;
	}
	for1 (i,1,n) b[u]=i,dfs(u+1);
	b[u]=a[u],vs[u]=1,dfs(u+1),vs[u]=0;
}
int pw[N];
int f[17][17][1<<16];
void work()
{
	n=read(),p=read(),ans=0,pw[0]=1;
	for1 (i,1,n) a[i]=read();
	if (n<=6)
	{
		dfs(1),cout<<ans<<"\n",mp.clear();
		return;
	}
	
	for1 (i,1,n*n) pw[i]=1ull*pw[i-1]*p%M;
	for1 (i,0,n)
		for1 (j,0,n)
			for1 (k,0,(1<<n)-1)
				f[i][j][k]=0;
	f[0][0][0]=1;
	for1 (i,1,n)
	{
		int s=0;
		for1 (j,1,i-1)
			if (a[j]==i)
				s|=(1<<(j-1));
		for1 (j,0,i)
			for1 (k,0,(1<<n)-1)
				if (f[i-1][j][k])
				{
					int p=0;
					for2 (t,i,j+1)
						if (k>>(t-1)&1)
						{
							p=t;break;
						}
						else f[i][j][k]=add(f[i][j][k],1ull*f[i-1][j][k]*pw[t]%M);
					f[i][j][k|(1<<(i-1))]=add(f[i][j][k|(1<<(i-1))],f[i-1][j][k]);
					if (a[i]<=p && !k) f[i][i][k]=add(f[i][i][k],1ull*f[i-1][j][k]*pw[a[i]]%M);
				}
//		for1 (j,0,n)
//		for1 (k,0,(1<<n)-1)
//		cout<<f[i][j][k]<<" \n"[k==(1<<n)-1];
//		pr(10);
		for1 (j,0,i)
			for2 (k,(1<<n)-1,0)
				if (f[i][j][k])
					for1 (t,1,i-1)
						if (k>>(t-1)&1)
							f[i][j][k-(1<<(t-1))]=add(f[i][j][k-(1<<(t-1))],1ull*f[i][j][k]*pw[i]%M);
//		for1 (j,0,n)
//			for1 (k,0,(1<<n)-1)
//				cout<<f[i][j][k]<<" \n"[k==(1<<n)-1];
//		pr(10);
	}
	for1 (i,0,n) ans=add(ans,f[n][i][0]);
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while (t--) work();
	return 0;
}
/*
0 1
2 1
0 0
*/