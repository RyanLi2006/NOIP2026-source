#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500002;
int cid,t,n,q,a[N],sum1[N],sum2[N],zb[N],b,y,r;
inline int getid(int x)
{
	int l=1,r=n,ans=-~n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(zb[mid]>=x)ans=mid,r=~-mid;
		else l=-~mid;
	}
	return ans;
}
inline int getmaxr(int st,int x)
{
	int l=1,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(zb[mid]-st<=x)ans=mid,l=-~mid;
		else r=~-mid;
	}
	return ans;
}
inline int getmaxl(int st,int x)
{
	int l=1,r=n,ans=-~n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(st-zb[mid]<=x)ans=mid,r=~-mid;
		else l=-~mid;
	}
	return~-ans;
}
namespace tree
{
	int l[N<<2],r[N<<2],max1[N<<2],max2[N<<2];
	inline void Build(int id,int tl,int tr)
	{
		l[id]=tl,r[id]=tr;
		if(tl==tr)return max1[id]=a[tl]-sum1[~-tl],max2[id]=a[tl]-sum2[-~tl],void();
		int mid=(tl+tr)>>1;
		Build(id<<1,tl,mid),
		Build(id<<1|1,-~mid,tr),
		max1[id]=max(max1[id<<1],max1[id<<1|1]),
		max2[id]=max(max2[id<<1],max2[id<<1|1]);
	}
	inline int getmax1(int id,int tl,int tr,int x)
	{
		if(l[id]>=tl&&r[id]<=tr)
		{
			if(x>=max1[id])return 0;
			if(l[id]==r[id])return l[id];
			if(max1[id<<1]>x)return getmax1(id<<1,tl,tr,x);
			else return getmax1(id<<1|1,tl,tr,x);
		}
		int mid=(l[id]+r[id])>>1;
		if(mid>=tl)
		{
			int s=getmax1(id<<1,tl,tr,x);
			if(s)return s;
		}
		if(mid<tr)return getmax1(id<<1|1,tl,tr,x);
		return 0;
	}
	inline int getmax2(int id,int tl,int tr,int x)
	{
		if(l[id]>=tl&&r[id]<=tr)
		{
			if(x>=max2[id])return 0;
			if(l[id]==r[id])return l[id];
			if(max2[id<<1|1]>x)return getmax2(id<<1|1,tl,tr,x);
			else return getmax2(id<<1,tl,tr,x);
		}
		int mid=(l[id]+r[id])>>1;
		if(mid<tr)
		{
			int s=getmax2(id<<1|1,tl,tr,x);
			if(s)return s;
		}
		if(mid>=tl)return getmax2(id<<1,tl,tr,x);
		return 0;
	}
}
inline void work()
{
	cin>>n>>q,sum2[n+1]=0;
	for(int i=1;i<=n;i=-~i)cin>>a[i],sum1[i]=sum1[~-i]+a[i];
	for(int i=n;i;i=~-i)sum2[i]=sum2[-~i]+a[i];
	for(int i=1;i<=n;i=-~i)cin>>zb[i];
	tree::Build(1,1,n);
	for(int i=1;i<=q;i=-~i)
	{
		cin>>b>>y>>r;
		int sl=0,sr=0;
		sl=getid(y),sr=~-sl;
		while(r)
		{
			int p=sl,q=sr;
			if(sr==n)break;
			int id=tree::getmax1(1,-~sr,n,b-sum1[sr]);
			if(!id)
			{
				if(r>=zb[n]-y)b+=sum1[n]-sum1[sr];
				else b+=max(0ll,sum1[getmaxr(y,r)]-sum1[sr]);
				break;
			}
			if(r<zb[id]-y)
			{
				b+=max(0ll,sum1[getmaxr(y,r)]-sum1[sr]);
				break;
			}
			b+=sum1[~-id]-sum1[sr],sr=~-id,r-=zb[id]-y,y=zb[id];
			if(sl==1)break;
			id=tree::getmax2(1,1,~-sl,b-sum1[n]+sum1[~-sl]);
			if(!id)
			{
				if(r>=y-zb[1])b+=sum1[~-sl];
				else b+=max(0ll,sum1[~-sl]-sum1[getmaxl(y,r)]);
				break;
			}
			if(r<y-zb[id])
			{
				b+=max(0ll,sum1[~-sl]-sum1[getmaxl(y,r)]);
				break;
			}
			b+=sum1[~-sl]-sum1[id],sl=-~id,r-=y-zb[id],y=zb[id];
			if(sl==p&&sr==q)break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>cid>>t;
	while(t--)work();
	return 0;
}
/*
code:Leviathan - kanone FBD 14
¨ˆ             -   ¡Ş   FBD 15
*/
