#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=6e5+5;
int st[N][21],q,n,a[N],ls[N],b[N],lg[N],suma[N],tong[N],cnt;
bool vis[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C=read(),T=read();
	a[0]=2e18;b[0]=-2e18;
	while(T--)
	{
		n=read();q=read();
		for(int i=1;i<=n;i++)a[i]=read(),st[i][0]=a[i],suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++)b[i]=read();
		a[n+1]=2e18;b[n+1]=2e18;
		lg[0]=1;
		int opk=0;
		for(int i=1;i<=20;i++)lg[i]=lg[i-1]*2;
		for(int i=1;i<=n;i++)
		{
			if(i>lg[opk])opk++;
			ls[i]=opk-1;
		}
		ls[1]=0;
		for(int j=1;j<=20;j++)for(int i=1;i<=n;i++)st[i][j]=max(st[i][j-1],st[i+lg[j-1]][j-1]);
		while(q--)
		{
			int ans=read(),x=read(),t=read();
			if(b[n]<x)
			{
				cout<<ans<<' ';
				continue;
			}
			int l=1,r=n;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(b[mid]<x)l=mid+1;
				else r=mid-1;
			}
			int nw=l,fx=1;
			t=t-(b[nw]-x);
			if(t<0)
			{
				cout<<ans<<' ';
				continue;
			}
			if(ans<a[nw]&&ans<a[nw-1])
			{
				cout<<ans<<' ';
				continue;
			}
			int l2=nw,r2=nw;
//				cout<<nw<<" "<<ans<<" "<<a[nw]<<'\n';
			if(ans>=a[nw])ans+=a[nw];
			else 
			{
				t=t-(b[nw]-b[nw-1]);
				nw--;
				fx=0;
				if(t<0)
				{
					cout<<ans<<' ';
					continue;
				}
				ans+=a[nw];
				l2=nw;r2=nw;
			}
			for(int i=1;i<=200;i++)
			{
				if(t<=0)break;
//				cout<<i<<" "<<fx<<'\n';
				if(fx==1)
				{
					if(nw>=n)break;
//					cout<<nw<<" "<<t<<' '<<ans<<'\n';
					l=nw+1,r=n;
					if(st[nw+1][20]<=ans)
					{
						while(l<=r)
						{
							int mid=(l+r)/2;
							if(b[mid]-b[nw]<=t)l=mid+1;
							else r=mid-1;
						}
						ans+=suma[l-1]-suma[nw];
	//					cout<<ans<<'\n';
						break;
					}
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(mid==nw+1)
						{
							if(a[mid]<=ans)l=mid+1;
							else r=mid-1;
						}
						else
						{
							int cha=mid-nw;
							if(max(st[nw+1][ls[cha]],st[mid+1-lg[ls[cha]]][ls[cha]])<ans)l=mid+1;
							else r=mid-1;
						}
					}
					if(a[nw+1]>ans)
					{
						if(vis[nw+1]==1)break;
						fx=0;
						vis[nw+1]=1;
						tong[++cnt]=nw+1;
						t=t-(b[nw]-b[l2]);
						if(t<0)break;
						if(ans<a[nw-1])break;
						r2=nw;
						nw=l2;
						continue;
					}
					if(t<=b[l-2]-b[nw])
					{
						int l1=nw+1,r1=l-2;
						while(l1<=r1)
						{
							int mid=(l1+r1)/2;
							if(b[mid]-b[nw]<=t)l1=mid+1;
							else r1=mid-1;
						}
						ans+=suma[l1-1]-suma[nw];
						break;
					}
					t=t-(b[l-2]-b[nw]);
					ans+=suma[l-2]-suma[nw];
					if(ans<a[l-1]&&vis[l-1]==1)break;
					if(ans>=a[l-1])
					{
						t=t-(b[l-1]-b[l-2]);
						if(t<0)break;
						r2=nw;
						ans+=a[l-1],nw=l-1;
					}
					else 
					{
						vis[l-1]=1;
						tong[++cnt]=l-1;
						fx=0;
						r2=l-2;
						nw=l2;
					}
				}
				else
				{
					if(nw<=1)break;
					l=1,r=nw-1;		
//			cout<<nw<<" "<<ans<<" "<<t<<" "<<l<<" "<<r2<<" "<<lg[ls[nw-1]]<<" "<<ls[1]<<" "<<ls[nw-1]<<" "<<st[1][0]<<'\n';

					if(max(st[1][ls[nw-1]],st[nw-lg[ls[nw-1]]][ls[nw-1]])<=ans)
					{
						while(l<=r)
						{
							int mid=(l+r)/2;
							if(b[nw]-b[mid]<=t)r=mid-1;
							else l=mid+1;
						}		
						ans+=suma[nw-1]-suma[l-1];//kan
	//					cout<<ans<<'\n';
						break;
					}
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(mid==nw-1)
						{
							if(a[mid]>ans)l=mid+1;
							else r=mid-1;
						}
						else
						{
							int cha=nw-mid;
							if(max(st[1][ls[cha]],st[nw-lg[ls[cha]]][ls[cha]])>ans)l=mid+1;
							else r=mid-1;
						}
					}
					if(a[nw-1]>ans)
					{
						if(vis[nw-1]==1)break;
						fx=1;
						vis[nw-1]=1;
						tong[++cnt]=nw-1;
						t=t-(b[r2]-b[nw]);
						if(t<0)break;
//						if(ans<a[nw-1])break;
						l2=nw;
						nw=r2;
						continue;
					}
					if(t<=b[nw]-b[l+1])
					{
						int l1=l-1,r1=nw-1;
						while(l1<=r1)
						{
							int mid=(l1+r1)/2;
							if(b[nw]-b[mid]<=t)l1=mid+1;
							else r1=mid-1;
						}
						ans+=suma[nw-1]-suma[l1-1];
						break;
					}
					t=t-(b[nw]-b[l+1]);
					ans+=suma[nw-1]-suma[l];
//					cout<<nw<<" "<<t<<' '<<ans<<" "<<l<<'\n';
					if(ans<a[l]&&vis[l]==1)break;
//					cout<<nw<<" "<<t<<" "<<ans<<" "<<l<<'\n';
					if(ans>=a[l])
					{
						t=t-(b[l+1]-b[l]);
						if(t<0)break;
						l2=nw;
						ans+=a[l],nw=l;
					}
					else 
					{
						vis[l]=1;
						tong[++cnt]=l;
						fx=1;
						l2=l+1;
						nw=r2;
					}
				}
			}
			for(int i=1;i<=cnt;i++)
			{
				vis[tong[i]]=0;
				tong[i]=0;
			}
			cout<<ans<<' ';
			cnt=0;
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)a[i]=b[i]=suma[i]=ls[i]=vis[i]=0;
		for(int i=0;i<=n+1;i++)
		{
			for(int j=0;j<=20;j++)st[i][j]=0;
		}
	}
	return 0;
}

