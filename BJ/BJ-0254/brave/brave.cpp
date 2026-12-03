#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define i128 __int128
#define endl '\n'
#define inf 1000000000
#define infl 1000000000000000000
#define pii pair<int,int>
#define ls (p<<1)
#define rs (p<<1|1)
const int N=5e5+5;
const int M=5;
const int mod=1e9+7;
int n,q,mx,a[N],x[N],sum[N];
int tp,st[N];
void init()
{
	tp=0;
	for(int i=1;i<=n;i++)
	{
		a[i]=x[i]=sum[i]=0;
	}
}
int val(int i)
{
	return a[i]-sum[i-1];
}
void pre()
{
	for(int i=1;i<=n;i++)
	{
		if(tp&&val(i)<=val(st[tp])) continue;
		st[++tp]=i;
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		init();
		cin>>n>>q;
		mx=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			mx=max(mx,a[i]);
		}
		a[0]=0,a[n+1]=0;
		sum[0]=sum[n+1]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		pre();
		for(int i=1;i<=q;i++)
		{
			int b,y,t;
			cin>>b>>y>>t;
			if(15<=cid&&cid<=19)
			{
				int l=1,r=tp,ans=n+1;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(b<val(st[mid])) r=mid-1,ans=st[mid];
					else l=mid+1;
				}
				l=1,r=n;
				int pos=0;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(x[mid]-y<=t) l=mid+1,pos=mid;
					else r=mid-1;
				}
				// cout<<pos<<' '<<ans<<endl;
				cout<<sum[min(pos,ans-1)]+b<<' ';
			}
			else
			{
				int r=lower_bound(x+1,x+1+n,y)-x;
				int l=r-1,ans=b,now=0,fl=1,pos=y;
				int bl=0,br=0;
				while(now<=t)
				{
					if(fl)
					{
						if(ans>=a[r])
						{
							now+=x[r]-pos;
							if(now>t) break;
							pos=x[r];
							ans+=a[r];
							r++;
							br=bl=0;
						}
						else
						{
							fl=0;
							now+=(x[r]-pos)+(x[r]-x[l]);
							pos=x[l];
							br=1;
						}
					}
					else
					{
						if(ans>=a[l])
						{
							now+=pos-x[l];
							if(now>t) break;
							pos=x[l];
							ans+=a[l];
							l--;
							bl=br=0;
						}
						else
						{
							fl=1;
							now+=(pos-x[l])+(x[r]-x[l]);
							pos=x[r];
							bl=1;
						}
					}
					if(ans>=mx)
					{
						if(fl)
						{
							int ll=r,rr=n,lst=0;
							now+=x[r]-pos;
							if(now>t) break;
							ans+=a[r];
							pos=x[r];
							while(ll<=rr)
							{
								int mid=(ll+rr)/2;
								if(x[mid]-pos+now<=t) lst=mid,ll=mid+1;
								else rr=mid-1;
							}
							ans+=sum[lst]-sum[r];
						}
						else
						{
							int ll=1,rr=l,lst=0;
							now+=pos-x[l];
							if(now>t) break;
							ans+=a[l];
							pos=x[l];
							while(ll<=rr)
							{
								int mid=(ll+rr)/2;
								if(pos-x[mid]+now<=t) lst=mid,rr=mid-1;
								else ll=mid+1;
							}
							ans+=sum[l-1]-sum[lst-1];
						}
						break;
					}
					if(bl&&br) break;
					if(!fl&&l<1) break;
					if(fl&&r>n) break;
					// cout<<i<<' '<<l<<' '<<r<<' '<<now<<endl;
				}
				cout<<ans<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
/*
15 1
6 10
3 5 1 6 10 2 
7 13 14 24 28 30 
1 -1 27
3 -1 18
2 -1 8
1 -1 11
2 -1 6
2 -1 16
3 -1 19
3 -1 6
3 -1 29
1 -1 7
*/