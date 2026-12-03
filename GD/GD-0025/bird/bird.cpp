#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
bool Mst;
int tid,t;
int n,P;
int a[N];
int pp[N];

namespace BF0{
	bool f[1000010];
	int aa[N];
	void geta(int id)
	{
		for(int i=1;i<=n;i++)
		{
			aa[i]=id%(n+1),id/=n+1;
		}
	}
	int getid(int a[])
	{
		int res=0;
		for(int i=n;i;i--)
		{
			res=res*(n+1)+a[i];
		}
		return res;
	}
	int ans=0;
	void dfs(int x)
	{
		if(f[x]) return;
		f[x]=1;
		geta(x);
		int a[7],b[7];
		for(int i=1;i<=n;i++) a[i]=aa[i];
		int prod=1;
		for(int i=1;i<=n;i++) prod=prod*pp[a[i]]%mod;
		ans=(ans+prod)%mod;
		for(int k=1;k<=n;k++)
		{
			for(int l=1;l<=k;l++)
			{
				for(int i=1;i<=n;i++)
				{
					b[i]=a[i];
					if(i>=l && i<=k) b[i]=k;
				}
				for(int r=k;r<=n;r++)
				{
					b[r]=k;
					int id=getid(b);
					dfs(id);
				}
			}
		}
		return;
	}
	int solve()
	{
		pp[0]=1;
		for(int i=1;i<=n;i++) pp[i]=pp[i-1]*P%mod;
		memset(f,0,sizeof(f));
		int id=getid(a);
		ans=0;
		dfs(id);
		return ans;
	}
}

namespace BF{
	int f[110][110][110][2];
	int ff[110][110][110];
	//[l,r]染k，是否有被染的!=k
	int g[110][110];
	int gl[110][110],gr[110][110];
	//[l,r]内部被染 
	int h[110];
	void add(int & x,int y)
	{
		x=(x+y>=mod)?x+y-mod:x+y;
	}
	int solve()
	{
		pp[0]=1;
		for(int i=1;i<=n;i++) pp[i]=pp[i-1]*P%mod;
		for(int l=0;l<=n;l++)
		{
			for(int r=0;r<=n;r++)
			{
				g[l][r]=0;
				gl[l][r]=gr[l][r]=0;
				for(int k=0;k<=n;k++)
				{
					f[l][r][k][0]=f[l][r][k][1]=0;
				}
			}
		}
		a[0]=a[n+1]=0;
		for(int l=n;l;l--)
		{
			for(int k=l;k<=n;k++)
			{
				f[l][l-1][k][0]=1;
			}
			for(int r=l;r<=n;r++)
			{
				for(int k=l;k<=n;k++)
				{
					if(a[r]!=k)
					{
						add(f[l][r][k][1],f[l][r-1][k][0]*pp[k]%mod);
						add(f[l][r][k][1],f[l][r-1][k][1]*pp[k]%mod);
					}
					else
					{
						add(f[l][r][k][0],f[l][r-1][k][0]*pp[k]%mod);
						add(f[l][r][k][1],f[l][r-1][k][1]*pp[k]%mod);
					}
					//1染r
					for(int p=l;p<=r;p++)
					{
						int v=g[p][r]; 
						if(p<=k && r>=k){
							v=(v+mod-ff[p][r][k])%mod;
							add(f[l][r][k][0],f[l][p-1][k][0]*v%mod);
							add(f[l][r][k][1],f[l][p-1][k][1]*v%mod);
//							cerr<<l<<" "<<r<<" "<<k<<" "<<v<<"\n";
						}
					}
					if(k>=l && k<=r)
					{
						ff[l][r][k]=f[l][r][k][1];
						add(g[l][r],f[l][r][k][1]);
						if(k==a[l-1])
						{
							gl[l][r]=f[l][r][k][1];
						}
						if(k==a[r+1])
						{
							gr[l][r]=f[l][r][k][1];
						}
//						cerr<<l<<" "<<r<<" "<<k<<" "<<f[l][r][k][1]<<"\n";
					}
					for(int p=l+1;p<=r;p++)
					{
						int v=g[p][r]; 
						if(p<=k && r>=k) continue;
						add(f[l][r][k][0],f[l][p-1][k][0]*v%mod);
						add(f[l][r][k][1],f[l][p-1][k][1]*v%mod);
					}
					//2不染r
					//for l<=k<=r calc(g,l,r)
				}
//				for(int k=r+1;k<=n;k++)
//				{
//					int p=l;
//					add(f[l][r][k][0],f[l][p-1][k][0]*g[p][r]%mod);
//					add(f[l][r][k][1],f[l][p-1][k][1]*g[p][r]%mod);
//				}
				//2 p=l -> buhefa(l,r 必须染)
//				cerr<<l<<" "<<r<<" "<<g[l][r]<<" "<<gl[l][r]<<" "<<gr[l][r]<<"\n";
			}
//			cerr<<"\n";
		}
		for(int i=1;i<=n;i++) h[i]=0;
		h[0]=1;
		for(int i=1;i<=n;i++)
		{
			h[i]=h[i-1]*pp[a[i]]%mod;
//			cerr<<h[i]<<" ";
			for(int j=1;j<=i;j++)
			{
				add(h[i],h[j-1]*g[j][i]%mod);
				if(j>1)
				{
					add(h[i],(mod-h[j-2]*gl[j][i]%mod*pp[a[j-1]]%mod)%mod);
				}
				if(j<i)
				{
					add(h[i],(mod-h[j-1]*gr[j][i-1]%mod*pp[a[i]]%mod)%mod);
				}
//				cerr<<h[i]<<" ";
			}
//			cerr<<h[i]<<"\n";
		}
		return h[n];
	}
}

bool Med;
signed main()
{
//	cerr<<(&Med-&Mst)/1048576.0<<"\n";
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int tid,t;
	cin>>tid>>t;
	while(t--)
	{
		cin>>n>>P;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(tid<=2 && n<=6)
		{
			int ans=BF0::solve();
			cout<<ans<<"\n";
			continue;
		}
		int ans=BF::solve();
		cout<<ans<<"\n";
		continue;
	}
}
/*
10:33 start BF
11:08 BF 假了


10min改
1 l不染->l对应的区间包含k，内部颜色不同 
2 r不染->r对应的区间包含k，内部颜色不同 
*/
