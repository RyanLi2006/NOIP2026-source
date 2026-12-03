#include <iostream>
#include <cstdio>
#include <vector>
#include <cmath>
#include <map>
using namespace std;
int read()
{
	char c=getchar();
	int f=1,x=0;
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x*f;
}
void print(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9) print(x/10);
	putchar(x%10+'0');
}
const int N=5005,mod=1e9+7;
void modadd(int &x,int y){x+=y,x-=(x>=mod?mod:0);}
int n,m,a[N],pw[N];
int ans;
map<vector<int>,bool> mp;
void dfs(vector<int> vec)
{
	if(mp.count(vec)) return;
	mp[vec]=true;
	int sum=0;
	for(int i=0;i<n;i++) sum+=vec[i];
	modadd(ans,pw[sum]);
	for(int i=0;i<n;i++)
	{
		for(int j=i;j<n;j++)
		{
			for(int k=i+1;k<=j+1;k++)
			{
				vector<int> tmp;
				for(int x=0;x<n;x++)
					tmp.push_back((x>=i&&x<=j?k:vec[x]));
				dfs(tmp);
			}
		}
	}
}
void solve1()
{
	ans=0;
	vector<int> tmp;
	for(int i=1;i<=n;i++) tmp.push_back(a[i]);
	mp.clear();
	dfs(tmp);
	print(ans);
	putchar('\n');
//	for(auto it=mp.begin();it!=mp.end();it++)
//	{
//		vector<int> tmp=(*it).first;
//		for(int i=0;i<n;i++) cout<<tmp[i]<<' ';
//		cout<<endl;
//	}
}
int main()
{
//	freopen("bird2.in","r",stdin);
//	freopen("bird.out","w",stdout);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int _,T;
	_=read(),T=read();
	while(T--)
	{
		n=read(),m=read();
		pw[0]=1;
		for(int i=1;i<N;i++) pw[i]=1ll*pw[i-1]*m%mod;
		for(int i=1;i<=n;i++) a[i]=read();
		if(_<=2)
		{
			solve1();
			continue;
		}
	}
	return 0;
}
/*
0 1
3 1
1 2 3

0 1
4 1
1 2 3 4
*/