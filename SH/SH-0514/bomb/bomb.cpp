#include<bits/stdc++.h>
using namespace std;
long long c,ti,n,q,a[200005],b[200005],w,r,jg[200005],numm,ans,numz,yx[5005][5005],num[5005],summ,hx;
vector<int> adj[200005];
bool d[200005],cj[4000005];
void zd(int i,long long bz)
{
//	cout<<i<<" "<<bz<<endl;
	if(i==numz+1)
	{
		ans=min(ans,bz);
		return ;
	}
	for(int j=1;j<=n;j++)
	{
		if(!d[j])
		{
			continue;
		}
		int sum=0,xx=0;
		for(int x:adj[j])
		{
			if(d[x])
			{
				sum++;
				xx=x;
			}
		}
		if(sum>1)
		{
			continue;
		}
		if(sum==1)
		{
			num[xx]++;
			yx[xx][num[xx]]=a[j];
		}
		d[j]=false;
		int maxx=0,maxn=0;
		for(int k=1;k<=num[j];k++)
		{
			if(yx[j][k]>maxn)
			{
				maxx=maxn;
				maxn=yx[j][k];
			}
			else if(yx[j][k]>maxx)
			{
				maxx=yx[j][k];
			}
		}
		summ=min(a[j]+maxx+maxn,b[j]);
		zd(i+1,max(bz,summ));
		d[j]=true;
		if(sum==1)
		{
			num[xx]--;
		}
	}
}
void cd(int i,int z,int t,int s)
{
//	cout<<i<<"  "<<z<<" "<<t<<" "<<s<<endl;
	if(s==0)
	{
		ans=0;
		return ;
	}
	if(z==0 and t==0)
	{
		numz=s;
		hx=0;
		for(int j=1;j<=n;j++)
		{
			hx*=2;
			if(d[j])
			{
				hx++;
//				cout<<j<<" ";
			}
		}
//		cout<<endl;
		if(cj[hx])
		{
			return ;
		}
		cj[hx]=true;
		zd(1,0);
		return ;
	}
	if(z!=0)
	{
		for(int x:adj[i])
		{
			if(!d[x] and t!=0)
			{
				continue;
			}
			numm++;
			jg[numm]=x;
			if(d[x])
			{
				d[x]=false;
				cd(x,z-1,t,s-1);
				d[x]=true;
			}
			else
			{
				cd(x,z-1,t,s);
			}
			numm--;
		}
	}
	if(t!=0)
	{
		for(int j=1;j<=numm;j++)
		{
			cd(jg[j],z,t-1,s);
		}
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>ti;
	while(ti--)
	{
		for(int i=1;i<=400005;i++)
		{
			cj[i]=false;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			adj[i].clear();
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			adj[u].push_back(v);
			adj[v].push_back(u);
		}
		while(q--)
		{
			cin>>w>>r;
			ans=100000000000;
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					d[j]=true;
				}
				d[i]=false;
				numm++;
				jg[numm]=i;
				cd(i,w,r,n-1);
				numm--;
				d[i]=true;
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
