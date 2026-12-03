#include<bits/stdc++.h>//²»ÒªÐ´x0,y1,next
using namespace std;//
#define edl '\n'
typedef long long ll;
ll c,t,n,q,a[500005],x[500005],b,y,r;
ll rd()
{
	ll ans=0,f=1;
	char c;
	do c=getchar();
	while(c!='-'&&!isdigit(c));
	if(c=='-')f=-1;
	else ans+=c-'0';
	while(1)
	{
		c=getchar();
		if(!isdigit(c))break;
		ans=ans*10+c-'0';
	}
	return ans*f;
}
ll go(ll d[2],ll &f,ll &b,ll &r)
{
	ll i,l;
	for(i=d[f+1>>1],l=d[-f+1>>1];;l=i,i+=f,d[f+1>>1]=i)
	{
		r-=abs(x[i]-x[l]);//cout<<r<<" "<<x[i]<<" "<<x[l]<<" ";
		if(r<0)break;
		if(b>=a[i])
			b+=a[i]
		//	,cout<<b<<"|"
			;
		else break;
		if(i<1||i>n||r<0)break;
	}
	f=-f;
//	cout<<"("<<i<<")";
	return i;
}
int main()
{
#ifndef zy2012
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#else
//	freopen("E:\\20261127\\down\\down\\brave\\brave1.in","r",stdin);
//	freopen("brave.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cout.tie(0);
	c=rd(),t=rd();
	while(t--)
	{
		n=rd(),q=rd();
		for(int i=1;i<=n;i++)a[i]=rd();
		for(int i=1;i<=n;i++)x[i]=rd();
		
		while(q--)
		{
			b=rd(),y=rd(),r=rd();
			ll d[2]={0},f=1;
			x[0]=min(y,x[1]);
			d[1]=lower_bound(x+1,x+n+1,y)-x;d[0]=d[1]-1;
			r+=y-x[d[0]];
		//	cout<<d[0]<<" "<<d[1]<<" "<<x[d[0]]<<" "<<r<<edl;
			if(r>=0)do
		//		cout<<"|"<<
				go(d,f,b,r)
		//		<<" "<<b<<"||"
				;
			while(d[0]>=1&&d[1]<=n&&r>0&&!(b<a[d[0]]&&b<a[d[1]]));
			//*
			cout<<b<<" ";
			/*/
			
			cout<<"  "<<b<<edl;
			//*/
		}
		cout<<edl;
	}
	return 0;
}

