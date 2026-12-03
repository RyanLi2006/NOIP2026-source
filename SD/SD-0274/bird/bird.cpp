#include<bits/stdc++.h>
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid ((l+r)>>1)
#define itn int
#define ll long long
using namespace std;
int read()
{
	int ans=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') ans=ans*10+c-'0',c=getchar();
	return f*ans;
}
const int N=510;
const int mod=1e9+7;
int C,T;
int n,p;
int a[N];
ll pv[N*N];
/*
bool et[N][N<<2];
void pushup(int p,itn now)
{
	et[p][now]=et[p][ls(now)]&&et[p][rs(now)];
}
void update(int p,itn now,itn l,int r,itn L,int R,bool v)
{
	if(R<l||r<L) return;
	if(L<=l&&r<=R) 
	{
		et[p][now]=v;
		return;
	}
	update(ls(now),l,mid,L,R);
	update(rs(now),mid+1,r,L,R);
}
bool ask(int p,int now,int l,itn r,itn L)
{
	if(r<L||L<l) return 1;
	if(et[p][now]) return 1;
	if(l==L&&r==L) return 0;
	return ask(ls(now),l,mid,L)&&ask(rs(now),mid+1,r,L);
}*/
ll ans;
void dfs(int now,itn num)
{
	if(now==n+1) 
	{
		//cout<<num<<' '<<pv[num]<<'\n';
		ans=(ans+pv[num])%mod;
		return;
	}
	dfs(now+1,num+a[now]);
	bool xt=0;
	for(int i=now;i<=n;i++)
	{
		if(now!=a[i]) xt=1;
		if(xt) dfs(i+1,num+(i-now+1)*now);
		for(int j=now+1;j<=i;j++) 
		{
			//if(j==a[now]) continue;
			dfs(i+1,num+(i-now+1)*j);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();T=read();
	while(T--)
	{
		n=read();p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		pv[0]=1;
		for(int i=1;i<=n*n;i++) pv[i]=pv[i-1]*p%mod;
		ans=0;
		dfs(1,0);
		cout<<ans<<'\n';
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

*/

