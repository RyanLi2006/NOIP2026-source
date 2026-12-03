#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5;
ll c,t,n,q,a[N],x[N],bb[N];
struct stu
{
	ll b,y,qd,r,an,no;
}g[N];
ll in()
{
	ll w=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		w=w*10+c-'0';
		c=getchar();
	}
	return f*w;
}
bool cmp(stu x,stu y)
{
	return x.y<y.y;
}
bool cmp2(stu x,stu y)
{
	return x.no<y.no;
}
bool check()
{
	for(int i=1;i<q;i++) 
		if(g[i].y!=g[i+1].y) return false;
	return true;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
//		cout<<t;
		int ttt=0;
		n=in(),q=in();
//		for(int i=1;i<=n;i++) cout<<bb[i];
		for(int i=1;i<=q;i++) g[i].an=0;
		for(int i=1;i<=n;i++) a[i]=in();
		for(int i=1;i<=n;i++) x[i]=in();
		for(int i=1;i<=q;i++) 
		{
			g[i].b=in();g[i].y=in();g[i].r=in();g[i].no=i;
		}
		sort(g+1,g+q+1,cmp);
		for(int i=1;i<=q;i++)
		{
			if(g[i].y+g[i].r<x[1]) 
				g[i].an=g[i].b;
			if(g[i].y>=x[1]) break;
		}
		for(int i=q;i>=1;i--)
		{
			if(g[i].y>x[n]) g[i].an=g[i].b;
			else break;
		}
		if(check()) ttt=1;
		for(int i=1;i<=q;i++)
		{
			if(ttt==1&&i==2) break; 
			if(g[i].an) continue;
			if(g[i].y<=x[1]) 
			{
				g[i].qd=1;
				continue;
			}
			for(int j=2;j<=n;j++) 
				if(g[i].y>x[j-1]&&g[i].y<=x[j]) 
				{
//					cout<<j<<' ';
					if(x[j]-g[i].y>g[i].r) 
					{
						g[i].an=g[i].b;
						break;
					}
					g[i].qd=j;
				}
		}
		if(ttt==1) for(int i=2;i<=q;i++) g[i].qd=g[i-1].qd;
//		for(int i=1;i<=q;i++) cout<<g[i].qd<<' ';
//		cout<<endl;
		for(int i=1;i<=q;i++)
		{
//			cout<<i<<' ';
			ll f=0;
			memset(bb+1,0,sizeof(bb));
			if(g[i].an) continue;
			ll d=g[i].qd;
//			int pp=0;
			while(1)
			{
//				pp++;
//				if(pp>=100) 
//				{
//					for(int i=1;i<=q;i++) printf("%lld ",g[i].an);
//					return 0;
//				}
//				cout<<d<<' ';
				while(bb[d]) 
				{
					if(!f) d++;
					else d--;
				}
				if(abs(x[d]-g[i].y)<=g[i].r) 
				{
//					cout<<d<<endl;
					if(a[d]<=g[i].b)
					{
						bb[d]=1;//1:无;0:有 
						g[i].b+=a[d];
//						cout<<g[i].b<<' ';
						g[i].r-=abs(x[d]-g[i].y);
						g[i].y=x[d];
					}
					else //0:正;1:负 
					{
						f^=1;
						g[i].r-=abs(x[d]-g[i].y);
						g[i].y=x[d];
//						cout<<g[i].r<<' '<<g[i].y<<endl;
					}
					if(!f) 
					{
						d++;
						if(d>n) 
						{
							g[i].an=g[i].b;
							break;
						}
					}
					else 
					{
						d--;
						if(d<1) 
						{
							g[i].an=g[i].b;
							break;
						}
					}
				} 
				else 
				{
					g[i].an=g[i].b;
					break;
				}
			}
//			cout<<g[i].an<<endl;
		}
		sort(g+1,g+q+1,cmp2);
		for(int j=1;j<=q;j++) printf("%lld ",g[j].an);
//		cout<<'('<<t<<')';
		cout<<endl;
	 } 
	return 0; 
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

2 2 2 2 2 3
*/
