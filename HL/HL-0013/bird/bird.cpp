#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod=1e9+7,N=5005,Lim=2e5+5;
int c,t,n,p,ans,a[N],b[N];
bool vis[Lim];
int qp(int a,int k,int res=1)
{
	while(k)
	{
		if(k&1)	res=res*a%mod;
		a=a*a%mod,k>>=1;
	}
	return res;
}
int f(int num=0)
{
	for(int i=1;i<=n;i++)	num+=a[i]*pow(7,i-1);
	return num;
}
queue<int> q;
void f2(int x)
{
	int pos=1;
	while(x)	a[pos]=x%7,x/=7,pos++;
	for(int i=pos;i<=n;i++)	a[pos]=0;
	for(int i=1;i<=n;i++)	b[i]=a[i];
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				for(int k=l;k<=r;k++)	a[k]=i;
				int x=f();
				if(!vis[x])	q.push(x);
				for(int i=1;i<=n;i++)	a[i]=b[i];
			}
		}
	}
}
void bfs()
{
	while(q.size())	q.pop();
	q.push(f());
	while(q.size())
	{
		int x=q.front();
		vis[x]=1;
		q.pop();
		f2(x);
	}
}
int calc(int x,int res=0)
{
	while(x)	res+=x%7,x/=7;
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++)	cin>>a[i];
		bfs();
		for(int i=0;i<=Lim-5;i++)
		{
			if(vis[i])	ans=(ans+qp(p,calc(i))%mod);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
--------------------
Part3:
ganjueT3shiyigeshushu
danxianranshiwozuobuchulaideshushu
danshiganjueyouhaoxiangmeinamenan
danshixianzaishijianjiuzhisheng1hduoyidianlewokendingzhengbuchulai
ganjuedyxhuina300+haishitainiule%%%%%%%
shouwanleyidianganjuefaxianleyidianxingzhi
ranhoufaxianhaixiangyijiushenmedoubuhui
zhinengdagebaolile
*/
