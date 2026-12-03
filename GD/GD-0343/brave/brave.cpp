#include<bits/stdc++.h>
using namespace std;
int n,q,a[500010],b[500010];
long long st[500010];
long long mx1[2000010],mx2[2000010];
inline void pushup(int x){
	mx1[x]=max(mx1[x*2],mx1[x*2+1]);
	mx2[x]=max(mx2[x*2],mx2[x*2+1]);
}
void build(int l,int r,int x){
	if(l==r)
	{
		mx1[x]=a[l]+st[l];
		mx2[x]=a[l]-st[l-1];
		return;
	}
	int mid=(l+r)>>1;
	build(l,mid,x*2);
	build(mid+1,r,x*2+1);
	pushup(x);
}
int ask1(int l,int r,int x,int ll,int rr,long long v){
	if(l>rr||r<ll||mx1[x]<=v)return -1;
	if(l==r)
	{
		if(mx1[x]<=v)return l-1;
		return l;
	}
	int mid=(l+r)>>1;
	int s=-1;
	if(mx1[x*2+1]>v)s=ask1(mid+1,r,x*2+1,ll,rr,v);
	if(mx1[x*2]>v&&s==-1)s=ask1(l,mid,x*2,ll,rr,v);
	return s;
}
int ask2(int l,int r,int x,int ll,int rr,long long v){
	if(l>rr||r<ll||mx2[x]<=v)return -1;
	if(l==r)
	{
		if(mx2[x]<=v)return l+1;
		return l;
	}
	int mid=(l+r)>>1;
	int s=-1;
	if(mx2[x*2]>v)s=ask2(l,mid,x*2,ll,rr,v);
	if(mx2[x*2+1]>v&&s==-1)s=ask2(mid+1,r,x*2+1,ll,rr,v);
	return s;
}
void solve(int ti,int &l,int &r,int v,long long lim,bool tf){
	if((ti==1&&r==n)||(ti==-1&&l==1)||lim==0)return;
	if(ti==1)
	{
		int k=ask2(1,n,1,r+1,n,v-st[l-1]);
		if(k==-1)k=n+1;
		k-=1;
		if(tf&&r==k)return;
		if(lim>=b[k]-b[l-1])
		{
			r=k;
			lim-=b[r]-b[l-1];
			if(r==n||lim<b[r+1]-b[r])return;
			lim-=b[r+1]-b[r];
			solve(-1,l,r,v,lim,true);
		}
		else r=max(r,(int)(upper_bound(b+1,b+n+1,b[l-1]+lim)-b-1));
	}
	else
	{
		int k=ask1(1,n,1,1,l-1,v+st[r]);
		if(k==-1)k=0;
		k+=1;
		if(tf&&l==k)return;
		if(lim>=b[r+1]-b[k])
		{
			l=k;
			lim-=b[r+1]-b[l];
			if(l==1||lim<b[l]-b[l-1])return;
			lim-=b[l]-b[l-1];
			solve(1,l,r,v,lim,true);
		}
		else l=min(l,(int)(lower_bound(b+1,b+n+1,b[r+1]-lim)-b));
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		a[0]=0x3f3f3f3f;
		a[n+1]=0x3f3f3f3f;
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		b[0]=-0x3f3f3f3f;
		b[n+1]=0x3f3f3f3f;
		for(int i=1;i<=n;i++)
			scanf("%d",&b[i]);
		for(int i=1;i<=n;i++)
			st[i]=st[i-1]+a[i];
		build(1,n,1);
		while(q--)
		{
			int v,x;
			long long lim;
			scanf("%d%d%lld",&v,&x,&lim);
			int k=lower_bound(b+1,b+n+1,x)-b;
			if(k==n+1||lim<b[k]-x)
			{
				printf("%d ",v);
				continue;
			}
			lim-=b[k]-x;
			int l,r;
			if(a[k]<=v)
			{
				l=k;
				r=k;
				solve(1,l,r,v,lim+b[k]-b[k-1],false);
			}
			else
			{
				if(lim>=b[k]-b[k-1]&&a[k-1]<=v)
				{
					l=k-1;
					r=k-1;
					lim-=b[k]-b[k-1];
					solve(-1,l,r,v,lim+b[k]-b[k-1],false);
				}
				else
				{
					printf("%d ",v);
					continue;
				}
			}
			printf("%lld ",st[r]-st[l-1]+v);
		}
		printf("\n");
	}
	return 0;
}
