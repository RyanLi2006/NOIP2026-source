#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,js,qm[N],hm[N],tong[N];
long long a[N],x[N],ma[N],qzh[N];
bool vis[N];
void init()
{
	x[0]=-1e9,x[n+1]=1e9;
	for(int i=1;i<=n;i++) qm[i]=i-1,hm[i]=i+1;
	hm[0]=1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	system("fc brave.out brave6.ans");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		long long zh=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
			ma[i]=max(ma[i-1],a[i]-zh);
			zh+=a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				long long gj,zb,sj;
				cin>>gj>>zb>>sj;
				int l=1,r=n,jl=1e9,zd;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(ma[mid]<=gj)
					{
						jl=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				if(jl==1e9)
				{
					cout<<gj;
					if(i!=q) cout<<" ";
					continue;
				}
				else zd=jl;
				long long hh=zb+sj;
				int pp=1e9;
				l=1,r=n;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(x[mid]<=hh)
					{
						pp=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				if(pp==1e9)
				{
					cout<<gj;
					if(i!=q) cout<<" ";
					continue;
				}
				int zz=min(pp,zd);
				cout<<gj+qzh[zz];
				if(i!=q) cout<<" "; 
			}
			if(t!=0) cout<<"\n";
			continue;
		}
		for(int i=1;i<=q;i++)
		{
			init();
			long long gj,zb,sj;
			cin>>gj>>zb>>sj;
			int l=1,r=n,jl=1e9+1;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(x[mid]>zb)
				{
					jl=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			if(jl==1e9+1||sj<x[jl]-zb)
			{
				cout<<gj;
				if(i!=q) cout<<" ";
				continue;
			}
			sj=sj-(x[jl]-zb);
			zb=jl;
			int fx=1;
//			cout<<"A:"<<sj<<" "<<zb<<"\n";
			int xh=2*n+5;
			if(c>=10&&c<=12) xh=60;
			for(int i=1;i<=xh;i++)
			{
				if(zb==0||zb>n||sj<0) break;
//				cout<<"AAA:"<<zb<<" "<<gj<<"\n";
				if(gj>=a[zb])
				{
					hm[qm[zb]]=hm[zb];
					qm[hm[zb]]=qm[zb];
					if(fx==1)
					{
						int jl=x[hm[zb]]-x[zb];
						if(sj>=0)
						{
							gj+=a[zb];
							vis[zb]=1,tong[++js]=zb;
							zb=hm[zb];
							sj-=jl;
						}
						else break;
					}
					else
					{
						int jl=x[zb]-x[qm[zb]];
						if(sj>=0)
						{
							gj+=a[zb];
							vis[zb]=1,tong[++js]=zb;
							zb=qm[zb];
							sj-=jl;
						}
						else break;
					}
				}
				else
				{
					if(fx==1)
					{
						int jl=x[zb]-x[qm[zb]];
						if(sj>=0)
						{
							zb=qm[zb];
							sj-=jl;
						}
						else break;
					}
					else
					{
						int jl=x[hm[zb]]-x[zb];
						if(sj>=0)
						{
							zb=hm[zb];
							sj-=jl;
						}
						else break;
					}
					fx=-fx;
				}
			}
			if(c>=10&&c<=12)
			{
//				cout<<fx<<"\n";
//				for(int j=1;j<=n;j++) cout<<vis[j]<<" ";
				if(fx==1)
				{
					for(int j=zb;j<=n;j++)
					{
						if(vis[j]||!zb) continue;
						if(gj<a[j]||sj<x[j]-x[zb]) break;
						gj+=a[j];
					}
				}
				else
				{
					for(int j=zb;j>=1;j--)
					{
						if(vis[j]||!zb) continue;
						if(gj<a[j]||sj<x[zb]-x[j]) break;
						gj+=a[j];
					}
				}
			}
			cout<<gj;
			if(i!=q) cout<<" ";
			for(int j=1;j<=js;j++)
			{
				vis[tong[j]]=0;
				tong[j]=0;
			}
			js=0;
		}
		if(t!=0) cout<<"\n";
	}
	return 0;
}
