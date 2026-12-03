#include<bits/stdc++.h>
#define ll long long
#define ac read()
#define int long long 
using namespace std;
inline ll read()
{
	ll x=0,f=1;
	int c=getchar();
	while(!isdigit(c))
	{
		f=(c=='-')?-1:1;
		c=getchar();
	}
	while(isdigit(c))
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
const int N=600005;
int C,T,n,q;
int a[N],x[N];
struct node
{
	int qian,hou,a,x;
}c[N];
int b[N],y[N],r[N];
inline void Clear()
{
	for(int i=1;i<=n;++i)
	{
		c[i]={i-1,i+1,a[i],x[i]};
	} 
}
/*
0 1 
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
 
*/
inline void sub1()
{
	for(int i=1;i<=q;++i)
	{
		int wz=lower_bound(x+1,x+1+n,y[i])-x;
		if(y[i]>x[n]) {
			cout<<b[i]<<" ";
			continue;
		}
	//	cout<<"Debug::"<<i<<" "<<wz<<" "<<y[i]<<"\n";
		Clear();
		int op=1,cnt=n,Cnt=0;
		int last=y[i];
		while(r[i]&&cnt!=0)
		{
			if(wz==0)
			{
				break;
			} 
			r[i]-=abs(c[wz].x-last);
		//	if(i==3)
		//	{
		//		cout<<" "<<c[wz].x<<" "<<last<<"\n"; 
		//	}
			last=c[wz].x;
			if(r[i]<0) break;
			++Cnt;
			if(Cnt>2*n) break;
			if(b[i]>=c[wz].a)
			{
				b[i]+=c[wz].a;
				c[c[wz].hou].qian=c[wz].qian;
				c[c[wz].qian].hou=c[wz].hou;
				--cnt;
				if(op==1) 
				{
					wz=c[wz].hou;
				}else 
				{
					wz=c[wz].qian;
				}
			}else 
			{
				op=-op;
				if(op==1) 
				{
					wz=c[wz].hou;
				}else 
				{
					wz=c[wz].qian;
				}
			}
		}
		cout<<b[i]<<" ";
	}
	cout<<"\n";
}
int da[N];
struct NODE
{
	ll b,y,r,id;
}BB[N];
int bs[N];
ll sum[N];
inline void CLEAR()
{
	for(int i=1;i<=n;++i)
	{
		a[i]=x[i]=0;
		c[i]={0,0,0,0};
		sum[i]=0;
	}
	for(int i=1;i<=q;++i)
	{
		bs[i]=0,da[i]=0;
		BB[i]={0,0,0,0};
		b[i]=y[i]=r[i]=0;	
	} 
}
inline bool cmp(NODE a,NODE b)
{
	return a.b<b.b;
}
/*
0 1
5 2 
1 2 4 5 9 
1 2 3 4 5 
0 0 6
1 0 3
*/
inline void sub2()
{
	sort(BB+1,BB+1+q,cmp);
	ll Bb=0,B=0;
	for(int i=1;i<=n;++i)
	{
		sum[i]=sum[i-1]+a[i];
	} 
	B=1,Bb=BB[1].b;
/*	for(int i=1;i<=q;++i)
	{
		cout<<BB[i].b<<" "<<BB[i].y<<" "<<BB[i].r<<" "<<BB[i].id<<"\n"; 
	 } 
*/	for(int i=1;i<=n;++i)
	{
		int bo=1;
		while(a[i]>Bb)
		{
			da[BB[B].id]=Bb;
			bs[BB[B].id]=i-1;
			Bb+=BB[B+1].b-BB[B].b;
			++B;
			if(B>q)
			{
				bo=0;
				break;	
			}	
		}
		if(bo==0) break;
		if(a[i]<=Bb)
		{
			Bb+=a[i];	
		}	
	}
	for(int i=B;i<=q;++i)
	{
		da[BB[i].id]=sum[n]+b[BB[i].id];
		bs[BB[i].id]=n;
	}
	for(int i=1;i<=q;++i)
	{
		r[i]=y[i]+r[i];
		int wz=lower_bound(x+1,x+1+n,r[i])-x;
		if(r[i]<x[wz])
		{
			--wz;
		}
		if(wz<bs[i])
		{
			cout<<sum[wz]+b[i]<<" ";
			continue;
		}
		cout<<da[i]<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=ac,T=ac;
	while(T--)
	{
		CLEAR();
		n=ac,q=ac;
		for(int i=1;i<=n;++i)
		{
			a[i]=ac; 
		}
		for(int i=1;i<=n;++i)
		{
			x[i]=ac;
		}
		for(int i=1;i<=q;++i)
		{
			b[i]=ac,y[i]=ac,r[i]=ac;
			BB[i]={b[i],y[i],r[i],i};
		} 
	//	if(C<=9)
	//	{
	//		sub1();
	//	}
	//	else if(C<=17&&C>=15)
	//	{
			sub2();
	//	}else 
	//	{
	//		sub1();
	//	}
	}
	return 0;
}
/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
