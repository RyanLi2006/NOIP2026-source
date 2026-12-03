#include<bits/stdc++.h>
using namespace std;
bool f[7][7][7][7][7][7];
int c,q;
int n,p;
int a[7];
int ans=0;
bool ck(int c[])
{
	return (f[c[1]][c[2]][c[3]][c[4]][c[5]][c[6]]);
}
int sum=0;
void dfs(int index,int a[])
{
	
	if(index==n+1)
	{
		int t=0;
		for(int i=1;i<=n;i++)
		{
			t+=a[i];
			cout<<a[i]<<' ';
		}
		sum+=pow(p,t);
		cout<<'\n';
		f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=true;
		return;
	}
	dfs(index+1,a);
	for(int l=index;l>=1;l--)
	{
		for(int r=index;r<=n;r++)
		{
			int b[7];
			memset(b,0,sizeof(b));
			for(int i=1;i<=n;i++)
				b[i]=a[i];
			for(int i=l;i<=r;i++)
			{
				b[i]=index;
			}
			if(ck(b))
				continue;
			f[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]=true;
			dfs(index+1,b);
		}
	}
	
	
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>q;
	while(q--)
	{
		cin>>n>>p;
		if(n>=7)
		{
			cout<<"so sorry.";
			return 0;
		}
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		memset(f,0,sizeof(f));
		sum=0;
		dfs(1,a);
		cout<<sum<<'\n';
	}
	return 0;
}
