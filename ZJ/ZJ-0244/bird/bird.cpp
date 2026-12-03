#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int n;long long p;
vector<int>a,b;
long long ans;
static bool rbf(){
	int in[10]={0};st[10],top=0;
	for(int i=0;i<n;i++)
	{
		if(a[i]!=b[i]) 
		{
			if(b[i]==0) return 0;
			in[i]=1;st[top++]=i;
		}
	}
	while(top)
	{
		int i=st[--top],v=b[i]-1;
		for(int j=min(i,v);j<=max(i,v);j++)
		{
			if(b[j]==0) return 0;
			if(b[j]!=b[i]&&!in[i]) 
			{
				in[j]=1;
				st[top++]=j;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		if(in[i])
		{
			for(int j=i+1;j<n;j++)
			{
				if(in[j])
				{
					if(b[i]>=j+1&&b[j]<=i+1) return 0;
				}
			}
		}
	}
	return 1;
}
static void dfs(int pos,long long w)
{
	if(pos==n) 
	{
		if(rbf()) ans=(ans+w)%mod;
		return;
	}
	for(int v=0;v<=n;v++)
	{
		b[pos]=v;
		long long nw=w;
		for(int t=0;t<v;t++)
		{
			nw=nw*p%mod;
		}
		dfs(pos+1,nw);
	}
}
static long long ew(int m,const vector<long long>&pw)
{
	unordered_map<unsigned long long,long long> dp,ndp;
	dp.reserve(1<<16);
	ndp.reserve(1<<16);
	dp[0]=1;
	for(int j=0;j<m;j++)
	{
		ndp.clear();
		int pos=j+1;
		for(auto &kv:dp)
		{
			unsigned long long env=kv.first();
			long long w=kv.second();
			int mj=(int)(env&15);
			for(int v=mj+1;v<=m;v++)
			{
				unsigned long long e=env;
				if(v>pos)
				{
					for(int k=pos+1;k<=v;k++)
					{
						int idx=k-pos,sh=idx*4;
						e=(e & ~((unsigned long long)15<<sh)) | ((unsigned long long)pos<<sh);
					}
				}
				e>>=4;
				ndp[e]=(ndp[e]+w*pw[v])%mod;
			}
		}
		swap(dp,ndp);
	}
	long long tot=0;
	for(auto &kv:dp) tot=(tot+kv.second())%mod;
	return tot;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t; 
	while(t--)
	{
		cin>>n>>p;
		a.assign(n,0);b.assign(n,0);
		for(int i=0;i<n;i++) cin>>a[i];
		ans=0;
		bool az=1,iy=1;
		for(int i=0;i<n;i++)
		{
			if(a[i]!=0) az=0;
			if(a[i]!=i+1) iy=0;
		}
		if(n<=8)
		{
			dfs(0,1);
		}
		else if(n<=16&&iy)
		{
			vector<long long> pw(n+2);
			for(int v=1;v<=n+1;v++)
			{
				long long x=1;
				for(int tt=0;tt<v;tt++)
				{
					x=x*p%mod;
				}	
				pws[v]=x;
			}
			ans=ew(n,pw);
		}
		else if(n<=16&&az)
		{
			vector<long long> pws(n+2);
			for(int v=1;v<=n+1;v++)
			{
				long long x=1;
				for(int tt=0;tt<v;tt++)
				{
					x=x*p%mod;
				}	
				pws[v]=x;
			}
			vector<long long> ww(n+1,0);
			for(int ml=1;ml<=n;ml++)
			{
				ww[ml]=ew(ml,pws);
			}
			vector<long long> pj(n+2,1);
			for(int i=1;i<=n+1;i++)
			{
				pj[i]=pj[i-1]*p%mod;
			}
			vector<long long> dp(n+2,0);
			dp[0]=1;
			for(int i=0;i<=n;i++)
			{
				if(dp[i]==0) continue;
				if(i+1<=n) dp[i+1]=(dp[i+1]+dp[i])%mod;
				else dp[n+1]=(dp[n+1]+dp[i])%mod;
				for(int ml=1;ml+i<=n;ml++)
				{
					int l=i+1;
					long long ss=pj[l-1],ft=1;
					for(int tt=0;tt<ml;tt++)
					{
						ft=ft*ss%mod;
					}
					ft=ft*w[ml]%mod;
					int nb=i+ml+1;
					if(nb<=n+1) dp[nb]=(dp[nb]+dp[i]*ft)%mod;
				}

			}
			ans=edp[n+1];
		}
		cout<<ans<<endl
	}
	return 0;
}



