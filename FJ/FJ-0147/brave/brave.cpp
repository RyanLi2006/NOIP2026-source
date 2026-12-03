#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pa pair<ll,ll>
#define fi first
#define se second
#define mp make_pair
ll c,T,n,Q;
ll a[500005],x[500005],b,y,r;
ll last[500005],nxt[500005];
ll one,two,thr,fou;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		scanf("%lld%lld",&n,&Q);
		for (ll i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for (ll i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		while (Q--)
		{
			for (ll i=1;i<=n;i++)
				last[i]=nxt[i]=-1;
			scanf("%lld%lld%lld",&b,&y,&r);
			ll l=1,rr=n+1;
			while (l<rr)
			{
				ll mid=(l+rr)>>1;
				if (x[mid]>=y)
					rr=mid;
				else
					l=mid+1;
			}
			if (r<x[l]-y)
			{
				printf("%lld",b);
				if (Q)
					cout<<" ";
				continue;
			}
			r=r-(x[l]-y);
			ll face=1,walk=0;
			for (ll i=l;i<=n && i>=1;)
			{
				if (a[i]>b)
				{
					face=face^3;
					walk=walk+(1<<(face-1));
					if (walk==3)
						break;
				}
				else
				{
					b+=a[i];
					walk=0;
					if (last[i]==-1)
						last[i]=i-1;
					if (nxt[i]==-1)
						nxt[i]=i+1;
					nxt[last[i]]=nxt[i];
					last[nxt[i]]=last[i];
				}
				if (face==1)
				{
					if (last[i]==-1)
						last[i]=i-1;
					if (nxt[i]==-1)
						nxt[i]=i+1;
					r=r-(x[nxt[i]]-x[i]);
					i=nxt[i];
				}
				else
				{
					if (last[i]==-1)
						last[i]=i-1;
					if (nxt[i]==-1)
						nxt[i]=i+1;
					r=r-(x[i]-x[last[i]]);
					i=last[i];
				}
				if (r<0)
					break;
			}
			printf("%lld",b);
			if (Q)
				cout<<" ";
		}
		printf("\n");
	}
	return 0;
	}

