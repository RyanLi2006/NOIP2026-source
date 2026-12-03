#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=600010;
int a[N],x[N];
int n,q;
int b,y,rrr;
int c;
int maxx=-1;
int sum;
int qzh[N];
int check(int xx)
{
	return x[xx]<y;
}
//dfs1:zb-zuobiao,sj:shijian,r:qian mian de guaiwu bian hao,mx:fang xiang,1:you,2:zuo
int dfs1(int zb,int sj,int gj,int rr,int mx)
{
	if(rr>n)
	{
		return gj;
	}
	if(sj<0)
	{
		return gj;
	}
	if(gj>=a[rr])
	{
		dfs1(x[rr+1],sj-x[rr+1]+zb,gj+a[rr],rr+1,mx);
	}else{
		return gj;
	}
}
int dfs(int zb,int sj,int gj,int ll,int rr,int mx)
{
//	cout<<zb<<" "<<sj<<" "<<gj<<" "<<ll<<" "<<rr<<" "<<mx<<"\n";
	if(gj<x[ll]&&gj<x[rr])
	{
		return gj;
	}
	if(rr>n&&mx==1)
	{
		return gj;
	}
	if(ll<1&&mx==0)
	{
		return gj;
	}
	if(sj<0)
	{
		return gj;
	}
	if(mx==1)
	{
		if(gj>=a[rr])
		{
			dfs(x[rr+1],sj-x[rr+1]+zb,gj+a[rr],ll,rr+1,1);
		}else{
			if(ll==0)
			{
				return gj;
			}else{
				dfs(x[ll],sj+x[ll]-zb,gj,ll,rr,0);
			}
		}
	}else{
		if(gj>=a[ll])
		{
			if(ll==1)
			{
				return gj+a[ll];
			}else{
				dfs(x[ll-1],sj-zb+x[ll-1],gj+a[ll],ll-1,rr,0);
			}
		}else{
			if(rr>n)
			{
				return gj;
			}
			if(gj<a[rr])
			{
				return gj;
			}
			dfs(x[rr],sj+zb-x[rr],gj,ll,rr,1);
		}
	}
}
void solve()
{
	if(c>=15&&c<=17 || y<=x[1])
	{
		cout<<dfs1(x[1],rrr-x[1]+y,b,1,1)<<" ";
		return ;
	}else{
		if(y<=x[1])
		{
			cout<<dfs(x[1],rrr-x[1]+y,b,0,1,1)<<" ";
			return ;
		}
		if(y>=x[n])
		{
			cout<<b<<" ";
			return ;
		}
		int l=1,r=n;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(check(mid))
			{
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
		if(x[l]>y) cout<<dfs(x[l],rrr-x[l]+y,b,l-1,l,1)<<" ";
		else cout<<dfs(x[l+1],rrr-x[l+1]+y,b,l,l+1,1)<<" ";
	}
	return ;
}
void solve1()
{
	if(c>=15&&c<=17 || y<=x[1])
	{
		cout<<dfs1(x[1],rrr-x[1]+y,b,1,1);
		return ;
	}else{
		if(y<=x[1])
		{
			cout<<dfs(x[1],rrr-x[1]+y,b,0,1,1);
			return ;
		}
		if(y>=x[n])
		{
			cout<<b;
			return ;
		}
		int l=1,r=n;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(check(mid))
			{
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
		if(x[l]>y) cout<<dfs(x[l],rrr-x[l]+y,b,l-1,l,1);
		else cout<<dfs(x[l+1],rrr-x[l+1]+y,b,l,l+1,1);
	}
	return ;
}
void run()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		sum+=a[i];
		qzh[i]=sum;
		maxx=max(maxx,a[i]);
	}
	for(int i=1;i<=n;++i)
	{
		cin>>x[i];
	}
	for(int j=1;j<q;++j)
	{
		cin>>b>>y>>rrr;
		solve();
	}
	cin>>b>>y>>rrr;
	solve1();
	cout<<"\n";
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t=1;
	cin>>c>>t;
	while(t--)
	{
		run();
	}
	return 0;
}
