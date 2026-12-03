#include<bits/stdc++.h>
using namespace std;
const int chang=514514;
long long x[chang],a[chang],tree[4*chang],n,q,eat,eat1,cf[chang],flag=0;
void build(long long na,long long l,long long r)
{
	if(l==r)
	{
		tree[na]=a[l];
		return ;
	}
	long long mid=(l+r)/2;
	build(na*2,l,mid);
	build(na*2+1,mid+1,r);
	tree[na]=max(tree[na*2],tree[na*2+1]);
	return ;
}
long long find(long long na,long long com,long long l,long long r,long long L,long long R,long long dir)
{
	long long mid=(l+r)/2;
	if(dir==1){
		if(L<=l&&r<=R){
			if(tree[na]<=com) return R+1;
			if(l==r&&tree[na]>com) return l;	
			if(tree[na*2]>com) return find(na*2,com,l,mid,L,R,dir);
			else return find(na*2+1,com,mid+1,r,L,R,dir);
		}
		long long mi=R+1;
		if(mid<L&&L<=r)mi=min(mi,find(na*2+1,com,mid+1,r,L,R,dir));
		if(L<=mid)
		{
			mi=min(mi,find(na*2,com,l,mid,L,R,dir));
			if(R>mid)mi=min(mi,find(na*2+1,com,mid+1,r,L,R,dir));
		 }
		if(R>=l&&R<=mid) mi=min(mi,find(na*2,com,l,mid,L,R,dir));
		if(R>mid)
		{
			mi=min(mi,find(na*2+1,com,mid+1,r,L,R,dir));
			if(L<=mid)mi=min(mi,find(na*2,com,l,mid,L,R,dir));
		 } 
		return mi;
	}
	else{
		if(L<=l&&r<=R)
		{
			if(tree[na]<=com)return L-1;
			if(l==r&&tree[na]>com) return l;
			if(tree[na*2+1]>com) return find(na*2+1,com,mid+1,r,L,R,dir);
			else return find(na*2,com,l,mid,L,R,dir);
		} 
		long long ma=L-1;
		if(mid<L&&L<=r)ma=max(ma,find(na*2+1,com,mid+1,r,L,R,dir));
		if(L<=mid)
		{
			ma=max(ma,find(na*2,com,l,mid,L,R,dir));
			if(R>mid)ma=max(ma,find(na*2+1,com,mid+1,r,L,R,dir));
		 }
		if(R>=l&&R<=mid) ma=max(ma,find(na*2,com,l,mid,L,R,dir));
		if(R>mid)
		{
			ma=max(ma,find(na*2+1,com,mid+1,r,L,R,dir));
			if(L<=mid)ma=max(ma,find(na*2,com,l,mid,L,R,dir));
		 } 
		return ma;
	}
}
long long left(long long y)
{
	long long l=1, r=n,ans=1;
	while(l<=r)
	{
		long long mid=(l+r)/2;
		if(y>=x[mid])
		{
			ans=max(ans,mid);
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
long long f(long long po,long long y,long long time,long long dir)
{
	if(flag==2&&eat==eat1&&eat1==0)return po;
	flag++;
	if(time<0)return po;
	if(dir==1){
		if(y>x[n]) return po;
		long long fl=left(y);
		if(y>x[fl]){
			fl++;
		}
		if(x[fl]>y+time) return po;
		long long fl1=left(y+time);
		long long fl2=find(1,po,1,n,fl,fl1,1)-1;
		if(fl2<fl) return f(po,x[fl]-1,time+y-x[fl]-1,-1);
		if(eat==eat1&&eat1==0){
			eat=fl,eat=fl2;
			po+=(cf[fl2]-cf[fl-1]);
		}
		else if(fl2<=eat1) return po;
		else{
			po+=cf[fl2]-cf[eat1];
			eat1=fl2;
		}
		if(fl2==n) return po;
		if(po>=a[fl2+1])
		{
			return f(po,x[fl2]+1,time+y-x[fl2]-1,1);
		}
		return f(po,x[fl2+1]-1,time+y-x[fl2+1]-1,-1);
	}
	else{
		if(y<x[1])return po;
		long long fl=left(y);
		if(x[fl]<y-time) return po;
		long long fl1=left(y-time);
		if(y-time>x[fl1]){
			fl1++;
		}
		long long fl2=find(1,po,1,n,fl1,fl,-1)+1;
		if(fl2>fl) return f(po,x[fl]+1,time-y+x[fl]-1,1);
		if(eat==eat1&&eat1==0){
			eat=fl2,eat1=fl;
			po+=(cf[fl]-cf[fl2-1]);
		}
		else if(fl2>eat) return po;
		else{
			po+=cf[eat-1]-cf[fl2-1];
			eat=fl2;	
		}
		if(fl2==1) return po;
		if(po>=a[fl2-1])
		{
			return f(po,x[fl2]-1,time+x[fl2]-y-1,-1);
		}
		return f(po,x[fl2-1]+1,time-y+x[fl2-1]-1,1);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	long long c,k;
	cin>>c>>k;
	while(k--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		build(1,1,n);
		for(long long i=1;i<=n;i++)cf[i]=a[i]+cf[i-1];
		while(q--)
		{
			long long b,y,r;
			eat=0;
			eat1=0;
			flag=0;
			cin>>b>>y>>r;
			cout<<f(b,y,r,1)<<' ';
		}
		cout<<'\n';
	}
	return 0;
 } 
