#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5005,mod=1e9+7;
int C,T,n,a[N],mark[N],b[N],p,pp[N],c[N];
ll ans=0;
ll qpow(ll a,ll b)
{
	ll ans=1,base=a;
	while(b)
	{
		if(b&1)ans*=base,ans%=mod;
		base*=base,base%=mod;b>>=1; 
	}
	return ans;
}
struct node{
	int l,r,c;
};
void dfs(int step)
{
	if(step>n)
	{
		vector<int>v;
		v.push_back(0); 
		for(int i=1;i<=n;i++)
		{
			if(!b[i])v.push_back(i);
			mark[i]=-1;
		}
		v.push_back(n+1); 
		vector<node>g;
		bool flg=1;
		for(int j=0;j<v.size()-1;j++)
		{
			int t1=v[j]+1,t2=v[j+1]-1;
			if(t1>t2)continue;
			for(int i=t1;i<=t2;i++)
				if(b[i]<=i)
				{
					if(b[i]<t1){flg=0;break;}
					g.push_back({b[i],i,b[i]});
				}
				else
				{
					if(b[i]>t2){flg=0;break;}
					g.push_back({i,b[i],b[i]});
				}
			if(!flg)break;
		}
		if(!flg)return;
		for(int i=1;i<=g.size();i++)pp[i]=i;
		bool f1=0;
		do{
			for(int i=1;i<=n;i++)c[i]=a[i];
			for(int i=1;i<=g.size();i++)
			{
				int x=pp[i]-1;
				for(int j=g[x].l;j<=g[x].r;j++)c[j]=g[x].c;
			}
			bool f2=1;
			for(int i=1;i<=n;i++)if(b[i]!=c[i]){f2=0;break;}
			if(f2){f1=1;break;}
		}while(next_permutation(pp+1,pp+g.size()+1));
		if(!f1)return;
		ll s=0;
		for(int i=1;i<=n;i++)s+=b[i];
		(ans+=qpow(p,s))%=mod;
		return;
	}
	if(!a[step])
	{
		b[step]=0;
		dfs(step+1);
	}
	for(int i=1;i<=n;i++)
	{
		b[step]=i;
		dfs(step+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		dfs(1);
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
