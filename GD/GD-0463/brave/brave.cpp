#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[700000],w[700000],pre[700000];
int mx[700000];
int st1[700000][22],st2[700000][22];
int h[700000];
int q1(int l,int r)
{
	if(l>r) return 1e18;
	int len=h[r-l+1];
	return min(st1[l][len],st1[r-(1<<len)+1][len]);
}
int q2(int l,int r)
{
	if(l>r) return -1e18;
	int len=h[r-l+1];
	return max(st2[l][len],st2[r-(1<<len)+1][len]);
}
void sol()
{
	int n,Q;
	scanf("%lld%lld",&n,&Q);
	mx[0]=-1e18;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
//		if(id==29) cout<<a[i]<<" ";
	}
//	cout<<endl;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&w[i]);
//		if(id==29) cout<<w[i]<<" ";
		pre[i]=pre[i-1]+a[i];
		mx[i]=max(mx[i-1],a[i]-pre[i-1]);
		st1[i][0]=pre[i-1]-a[i];
		st2[i][0]=a[i]+pre[i];
	}
//	cout<<endl;
	for(int i=1;i<=20;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st1[j][i]=min(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
			st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=Q;i++)
	{
		int v,z,tim;
		scanf("%lld%lld%lld",&v,&z,&tim);
//		if(id==29)
//		{
//			cout<<v<<" "<<z<<" "<<tim<<endl;
//		}
		if(z<=w[1])
		{
			int l=1,r=n,ans=0;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(w[mid]-z>tim||mx[mid]>v)
				{
					r=mid-1;
				}
				else
				{
					ans=mid;
					l=mid+1;
				}
			}
			printf("%lld ",pre[ans]+v);
			continue;
		}
		if(z>w[n])
		{
			printf("%lld ",v);
			continue;
		}
		int fac=1;
		int hl,hr;
		hr=lower_bound(w+1,w+1+n,z)-w;
		hl=hr-1;
		int zl,zr,nw_tim=0;
		zl=zr=z;
		int num=0;
		while(hl!=0||hr!=n+1)
		{
			num++;
			if(fac==1)
			{
				int l=hr-1,r=n,ans=hr-1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(tim<w[mid]-zl+nw_tim||q1(hr,mid)<pre[hl]-v)
					{
						r=mid-1;
					}
					else
					{
						ans=mid;
						l=mid+1;
					}
				}
				if(hr==ans+1&&num>=3)
				{
					break;
				}
				if(tim<nw_tim+w[hr]-zl) break;
				hr=ans+1;
				zr=w[ans+1];
				nw_tim+=zr-zl;
//				if(id==29)
//				{
//					cout<<hl<<" "<<hr<<" "<<ans<<" "<<nw_tim<<endl;
//				 } 
				if(ans==n) break;
			}
			else
			{
				int l=1,r=hl+1,ans=hl+1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(tim<zr-w[mid]+nw_tim||q2(mid,hl)>pre[hr-1]+v)
					{
						l=mid+1;
					}
					else
					{
//						if(mid==1) cout<<
						ans=mid;
						r=mid-1;
					}
				}
				if(hl==ans-1&&num>=3) break;
				if(tim<nw_tim+zr-w[hl]) break;
				hl=ans-1;
				zl=w[ans-1];
				nw_tim+=zr-zl;
				if(ans==1) break;
			}
			fac^=1;
		}
//		if(id==29)
		printf("%lld ",v+pre[hr-1]-pre[hl]);
	}
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	h[0]=-1;
	for(int i=1;i<=600000;i++)
	{
		h[i]=h[i/2]+1;
	}
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		sol();
//		if(id==29) return 0;
	}
}
