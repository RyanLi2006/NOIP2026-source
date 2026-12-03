#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10,Q=1e6+10;
int tid,t;
int n,q;
int a[N],b[N];
vector<int> e[N];

namespace BF{
	int fa[N];
	int mxf[N],mxf1[N];
	int mmxf[N];
	int Mn=1e9;
	void dfs2(int x,int up,int Mx)
	{
		mxf[0]=0;
		int mxp=0,sxp=0,sxp1=0;
		for(int i:e[x])
		{
			if(i==fa[x]) continue;
			if(mxf[i]>mxf[mxp])
			{
				sxp1=sxp,sxp=mxp,mxp=i;
			}
			else
			if(mxf[i]>mxf[sxp])
			{
				sxp1=sxp,sxp=i;
			}
			else if(mxf[i]>mxf[sxp1]) sxp1=i;
		}
		
		int mx=mxf[mxp],sx=mxf[sxp];
		if(up>mx) sx=mx,mx=up;
		else if(up>sx) sx=up;
		int val=min(b[x],a[x]+mx+sx);
		val=max(val,Mx);
		if(val<Mn) Mn=val;
		for(int i:e[x])
		{
			if(i==fa[x]) continue;
			int mx=mxf[mxp],sx=mxf[sxp];
			if(i==mxp) mx=mxf[sxp],sx=mxf[sxp1];
			if(up>mx) sx=mx,mx=up;
			else if(up>sx) sx=up;
			int val=min(b[x],a[x]+mx+sx);
			dfs2(i,val,max(Mx,max(val,mx)));
		}
	}
	void dfs(int x)
	{
		int mx=0,sx=0;
		mxf[x]=mmxf[x]=0;
		for(int i:e[x])
		{
			if(i==fa[x]) continue;
			fa[i]=x;
			dfs(i);
			mxf[x]=max(mxf[x],mxf[i]);
			if(mxf[i]>mx) sx=mx,mx=mxf[i];
			else if(mxf[i]>sx) sx=mxf[i];
			mmxf[x]=max(mmxf[x],mmxf[i]);
		}
//		if(x==1)
		int val=min(a[x]+mx+sx,b[x]);
		mxf[x]=max(mxf[x],val);
		Mn=mxf[x];
//		dfs2(x,0,0);
		mxf1[x]=Mn;
		mmxf[x]=max(mmxf[x],mxf[x]);
	}
	int lim;
	int tot,mnr,p[N],lp;
	int mxd[N];
	void dfs1(int x)
	{
		mxd[x]=0;
		if(mmxf[x]<=lim) return;
		tot++;
		bool pd=0;
		for(int i:e[x])
		{
			if(i==fa[x]) continue;
			dfs1(i);
			if(!mxd[i]) continue;
			pd=1;
			if(mxd[x]>=mxd[i])
			{
				p[++lp]=mxd[i];
			}
			else
			{
				p[++lp]=mxd[x];
				mxd[x]=mxd[i];
			}
		}
		if(!pd) mnr++;
		mxd[x]++;
	}
	int cnt[N];
	void solve()
	{
//		cerr<<n<<" "<<q<<"\n";
		for(int i=1;i<=q;i++)
		{
			int w,R;
			cin>>w>>R;
			int ans=1e9;
//			cerr<<w<<"  "<<R<<"\n";
			for(int j=1;j<=n;j++)
			{
				fa[j]=0;
				dfs(j);
				int l=0,r=1e9;
				while(l<r)
				{
					int mid=(l+r)>>1;
					lim=mid,tot=0,lp=0,mnr=0;
					for(int i=0;i<=n;i++) cnt[i]=0;
					for(int i=1;i<=lp;i++) cnt[p[i]]++;
					lp=0;
					for(int i=0;i<=n;i++)
					{
						while(cnt[i])
						{
							cnt[i]--,p[++lp]=i;
						}
					}
					dfs1(j);
					if(tot==1) mnr=0;
					bool pd=0;
					if(mnr-R<=lp)
					{
						int mnw=tot-1;
						for(int i=1;i<=mnr-R;i++)
						{
							mnw+=p[i];
						}
						pd=mnw<=w;
					}
					if(pd) r=mid;
					else l=mid+1;
				}
				ans=min(ans,l);
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>tid>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			int x,y;
			cin>>x>>y;
			e[x].push_back(y);
			e[y].push_back(x);
		}
		if(n<=2000 && tid<=8)
		{
			BF::solve();
			continue;
		}
	}
}
/*
11:26 start BF

T4
定根。
计算子树答案。

二分答案，删叶子。
剩下的，x->mxdson，看回溯深度。 
不兑，假了。
 

*/
