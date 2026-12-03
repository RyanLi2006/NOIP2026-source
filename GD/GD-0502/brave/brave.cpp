#include<bits/stdc++.h>
using namespace std;
#define ll long long

int c,T;
int n,q;
ll a[500010];
int px[500010];
int nt[500010],ls[500010];

int find(int p)
{
	int l=0,r=n;
	int rt=n+1;
	while(l<=r)
	{
//			cout<<"OK";
		int mid=(l+r)>>1;
		if(px[mid]>=p)
		{
			rt=min(rt,mid);
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return rt;
}

void solve()
{
	ll mx=-1e18,mn=1e18;
	memset(a,0,sizeof(a));
	memset(px,0,sizeof(px));
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)
		scanf("%d",&px[i]);
//	printf("\n\n");
	for(int i=1;i<=n;i++)
		mx=max(mx,1ll*px[i]),mn=min(mn,1ll*px[i]);
	vector <ll> ans;
	while(q--)
	{
		for(int i=0;i<=n+1;i++)
			nt[i]=i+1,ls[i]=i-1;
		int x;ll b,r;
		scanf("%lld %d %lld",&b,&x,&r);
		int st=find(x);
//		printf("s=%d\n",st);
		if(st>=n+1)
		{
			ans.push_back(b);
			continue;
		}
		ll t=0;
		bool lr=true;
		bool out=false;
		bool hd=true;
		while(t<=r&&t>=0)
		{
			if(t>=4*(mx-mn)) break;
//			cout<<"now t="<<t<<endl;
//			cout<<"??";
			if(lr)
			{
//				printf("left\n");
				while(b>=a[st]&&t+(px[st]-x)<=r&&st<=n)
				{
//					printf("%d->%d\n",st,nt[st]);
					b+=a[st];
					nt[ls[st]]=nt[st];
					ls[nt[st]]=ls[st];
					t+=px[st]-x;
					x=px[st];
					st=nt[st];
				}
				if(st>=n+1||t+(px[st]-x)>r)
				{
//					printf("%lld ",b);
					if(!out)
						ans.push_back(b);
//					printf("here\n");
					out=true;
					break;
				}
				if(b<a[st])
				{
					t+=(px[st]-x);
					lr=false;
					st=ls[st];
					continue;
				}
			}
			else
			{
				while(b>=a[st]&&t+(x-px[st])<=r&&st>=0)
				{
					b+=a[st];
//					printf("st=%d a[st]=%d\n",st,a[st]);
					nt[ls[st]]=nt[st];
					ls[nt[st]]=ls[st];
					t+=(x-px[st]);
					x=px[st];
					st=ls[st];
				}
				if(st<=0||t+(x-px[st])>r)
				{
					if(!out)
						ans.push_back(b);
					out=true;
					break;
				}
				if(b<a[st])
				{
					t+=(x-px[st]);
					lr=true;
					st=nt[st];
					continue;
				}
			}
		}
		if(!out)
			ans.push_back(b);
		
	}
	for(ll kk:ans)
	 	printf("%lld ",kk);
	printf("\n");
}

int main()
{
//	freopen("C:\\Users\\Administrator\\Desktop\\brave2.in","r",stdin);
//	freopen("bb.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--) solve();
	return 0;
}
