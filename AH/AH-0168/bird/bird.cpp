#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,tree[5010],a[5010],ans,C,T,p;
int lowbit(int x)
{
	return x&(-x);
}
void change(int x,int v)
{
	for(;x<=n;x+=lowbit(x)) tree[x]+=v;
}
int query(int x)
{
	int sum=0;
	for(;x;x-=lowbit(x)) sum+=tree[x]; 
	return sum;
}
void dfs(int x,int l,int r)
{
	if(r==n+1) return;
	for(int i=l;i<=n;i++)
	{
		for(int j=l;j<=i;j++) change(j,x-a[j]);
		ans+=query(n);
		dfs(x,l,r+1);
		for(int j=l;j<=i;j++) change(j,a[j]-x);
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) tree[i]=0;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		change(i,x);
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++) dfs(i,j,j);
	}
	cout<<pow(p,ans)<<endl;
	}
	
	return 0;
}
