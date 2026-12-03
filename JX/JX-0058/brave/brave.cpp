#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(a,b,c) for(int a=b;a<=c;++a)
#define dep(a,b,c) for(int a=b;a>=c;--a)
const int N = 6e5+7; const int inf = 1e9+7;
int CaHuang,T,n,q;
int b,y,tim;
int a[N],x[N],c[N];
int p=0,fac=1,Left,Right,now;
int maxr;
inline int find(int sit)
{
	if(sit<x[1]) return 1;
	if(sit>x[n]) return -inf;
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(sit>x[mid]) l=mid+1;
		if(sit<x[mid]) r=mid;
		if(sit==x[mid]) return mid;
	}
	return l;
}
inline int refind(int sit)
{
	if(sit<=x[1]) return 1;
	//rep(i,1,n) if(x[i]>=sit) return i;
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(sit>x[mid]) r=mid;
		if(sit<x[mid]) l=mid+1;
		if(sit==x[mid]) return mid;
	}
	return l;
}
inline void ch(int okk)
{
	if(okk==1)
	{
	    if(fac==1) Right=now+1;
	    else Left=now-1;
	}
	else fac=1-fac;
		
}
inline void case1()//36pts
{
	while(q--)
	{
		cin>>b>>y>>tim;
		now=find(y); if(now==-inf) { cout<<b<<" "; continue; }
		tim-=(x[now]-y); p=0; fac=1; Right=now; Left=now-1;
		while(tim>=0)
		{
			if(b>=a[now])//ok
			{
				p=0;
				ch(1); b+=a[now];
			}
			else // zhuan
			{
				p++;
				if(p==2) break;
				ch(0); 
			}
			if((fac==0&&Left<1)||(fac==1&&Right>n)) break;
			if(fac==1) tim-= (x[Right]-x[now]),now=Right;
			else tim-= (x[now]-x[Left]),now=Left;
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
inline void case2()//12pts
{
	c[0]=0;
	rep(i,1,n) c[i]=c[i-1]+a[i];
	while(q--)
	{
		cin>>b>>y>>tim;
		now=find(y); if(now==-inf) { cout<<b<<" "; continue; }
		tim-=(x[now]-y); p=0; fac=1; Right=now; Left=now-1;
		while(tim>=0)
		{
			if(b>=a[now])//ok
			{
				p=0; b+=a[now];
				ch(1); 
			}
			else // zhuan
			{
				p++;
				if(p==2) break;
				ch(0); 
			}
			if(b>=maxr) break;
			if((fac==0&&Left<1)||(fac==1&&Right>n)) break;
			if(fac==1) tim-= (x[Right]-x[now]),now=Right;
			else tim-= (x[now]-x[Left]),now=Left;
		}
		//now , tim
		if(tim>0)
		{
			y=now;
			if(fac==1)
			{
				now=find(x[y]+tim);
				if(now==-inf) now=n;
				if(x[now]>x[y]+tim) now--;
				cout<<b+(c[now]-c[y])<<" ";
			}
			else
			{
				now=refind(x[y]-tim);
				
				cout<<b+ ( c[y-1] - c[now-1] ) <<" ";
			}
	    }
	    else cout<<b<<" ";
	}
	cout<<endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>CaHuang>>T;
	while(T--)
	{
		cin>>n>>q;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n) cin>>x[i];
		if(n*q<=40000000) { case1(); continue; }
		maxr=a[1];
		rep(i,1,n) maxr=max(maxr,a[i]);
		if(maxr<=30) case2();
		
	}
	return 0;
}
//1000 0000 0000 0000
