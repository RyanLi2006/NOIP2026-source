#include<iostream>
#include<stdio.h>
#include<algorithm>

using namespace std;
//big#Surprise@26

const int N=5e5;

int c,T;
int n,q;
int a[N+1],m[N+1];
long long b,k; int st;

inline void solve1()
{
	if(st>m[n])
	{
		cout<<b<<' ';
		return;
	}
	
	int pos=lower_bound(m+1,m+1+n,st)-m; k-=(m[pos]-st),st=m[pos];
	if(k<0)
	{
		cout<<b<<' ';
		return;
	}
	
	int l=pos-1,r=pos; bool flag=true;
	while(flag)
	{
		flag=false;
		while(r<=n)
		{
			k-=m[r]-st,st=m[r];
			if(k<0||b<a[r]) break;
			
			b+=a[r++];
			flag=true; //cout<<r<<' '<<b<<' '<<k<<'\n';
		}
		if(r>n) break;
		while(l>=1)
		{
			k-=st-m[l],st=m[l];
			if(k<0||b<a[l]) break;
			
			b+=a[l--];
			flag=true; //cout<<l<<' '<<b<<' '<<k<<'\n';
		}
		if(l<1) break;
	}
	cout<<b<<' ';
	
	return;
}

long long ned[N+1],sum[N+1];
inline void init2()
{
	for(int i=1;i<=n;i++)
	{
		if(ned[i-1]+sum[i-1]<a[i]) ned[i]=a[i]-sum[i-1];
		else ned[i]=ned[i-1];
		sum[i]=sum[i-1]+a[i];
	}
	
	return;
}
inline void solve2()
{
	k-=(m[1]-st),st=m[1];
	if(k<0)
	{
		cout<<b<<' ';
		return;
	}
	
	int l,r;
	int pos=0; l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(m[mid]-st>k) r=mid-1;
		else l=mid+1,pos=mid;
	}
	
	int cur=0; l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(ned[mid]>b) r=mid-1;
		else l=mid+1,cur=mid;
	}
	cout<<b+sum[min(pos,cur)]<<' ';
	
	return;
}

int main()
{
	ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>m[i];
		
		if(c>=15&&c<=17) init2();
		
		while(q--)
		{
			cin>>b>>st>>k;
			
			if(c>=1&&c<=14) solve1();
			else if(c>=15&&c<=17) solve2();
			else solve1();
		}
		cout<<'\n';
	}

	return 0;
}

