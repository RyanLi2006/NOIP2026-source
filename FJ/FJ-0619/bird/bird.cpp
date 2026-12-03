#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod=1e9+7; 

int c,t;
int n,p;
int b[10000];
bool vis[200000];
int ans;

int qpow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
		{
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ans;
}

int get_hash()
{
	int h=0;
	for(int i=0;i<n;i++)
	{
		h*=(n+1);
		h+=b[i]; 
	}
	return h;
}

int get_sum()
{
	int sum=0;
	for(int i=0;i<n;i++)
	{
		sum+=b[i]; 
	}
	return sum;
}

void dfs1(int l,int r)
{
	if(l==n)//结束 
	{
		if(!vis[get_hash()]) 
		{
			vis[get_hash()]=true;
			ans+=qpow(p,get_sum());
			ans%=mod;
			/*
			for(int i=0;i<n;i++)
			{
				cout << b[i] << " ";
			}
			cout << endl;
			*/
		}
		return;
	}
	int c[n];
	for(int i=0;i<n;i++)c[i]=b[i];//保存当前快照 
	
	//此处不修改 
	if(r==n-1)dfs1(l+1,l+1);
	else dfs1(l,r+1); 
	
	int numl=l+1,numr=r+1;
	for(int x=numl;x<=numr;x++)
	{
		//cout << "!" << x << endl;
		for(int i=l;i<=r;i++)b[i]=x;//修改
		if(r==n-1)dfs1(l+1,l+1);
		else dfs1(l,r+1); 
		for(int i=l;i<=r;i++)b[i]=c[i];//回溯 
	}
}

void dfs2(int l,int r)
{
	if(r==-1)//结束 
	{
		if(!vis[get_hash()]) 
		{
			vis[get_hash()]=true;
			ans+=qpow(p,get_sum());
			ans%=mod;
			/*
			for(int i=0;i<n;i++)
			{
				cout << b[i] << " ";
			}
			cout << endl;
			*/
		}
		return;
	}
	int c[n];
	for(int i=0;i<n;i++)c[i]=b[i];//保存当前快照 
	
	//此处不修改 
	if(l==0)dfs2(r-1,r-1);
	else dfs2(l-1,r); 
	
	int numl=l+1,numr=r+1;
	for(int x=numl;x<=numr;x++)
	{
		//cout << "!" << x << endl;
		for(int i=l;i<=r;i++)b[i]=x;//修改
		if(l==0)dfs2(r-1,r-1);
		else dfs2(l-1,r); 
		for(int i=l;i<=r;i++)b[i]=c[i];//回溯 
	}
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	for(;t>0;t--)
	{
		memset(vis,0,sizeof(vis));
		ans=0;
		cin >> n >> p;
		for(int i=0;i<n;i++)
		{
			cin >> b[i];
		}
		dfs1(0,0);
		dfs2(n-1,n-1);
		cout << ans << '\n';
	}
}
