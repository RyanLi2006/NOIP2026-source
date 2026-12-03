#include<bits/stdc++.h>
using namespace std;
inline long long read();
inline void kg();
inline void endl();
const long long N=5e5+10;
inline long long ab(long long x)
{
	return max(x,-x);
}
long long a[N],p[N],c,T,n,q,ans=1,sum1[N],w1[N],w2[N],sum2[N];
inline void s2()
{
	sum1[0]=sum2[n+1]=0;
	a[0]=a[n+1]=1e18;
	for(int i=1;i<=n;i++) {sum1[i]=sum1[i-1]+a[i];}
	for(int i=n;i>=1;i--) {sum2[i]=sum2[i+1]+a[i];}
	for(int i=1;i<=n;i++) {w1[i]=a[i]-sum1[i-1];}
	for(int i=1;i<=n;i++) {w2[i]=a[i]-sum2[i+1];}
	long long v,x,time;
	while(q--)
	{
		v=read(),x=read(),time=read();
		int r=lower_bound(p+1,p+n+1,x)-p,l=r-1,f=1;
		if(p[r]<x||time<ab(p[r]-x))
		{
			cout<<v<<' ';
			continue;
		}
		time-=ab(p[r]-x);
		x=r;
		while(time>0)
		{
			if(a[x-1]>a[x]&&a[x]<a[x+1])
			{
				break;
			}
			if(f==1)
			{
				int i=upper_bound(w1+x,w1+n+1,v-sum1[x-1])-w1;
				i--;
				if(x>i) {f=0;}
				else
				{
					if(time<ab(x-p[i]))
					{
						int j=upper_bound(p+x,p+n+1,p[x]+time)-p;
						j--;
						if(j>=x)
						{
							v=v+sum1[j]-sum1[x-1];
						}
						break;
					}
					else
					{
						v=v+sum1[i]-sum1[x-1];
						f=0;
					}
				}
			}
			else
			{
				int i=upper_bound(w1+1,w1+x+1,v-sum2[x+1])-w1;
				i++;
				if(x<i) {f=1;}
				else
				{
					if(time<ab(x-p[i]))
					{
						int j=upper_bound(p+1,p+x+1,p[x]-time)-p;
						j++;
						if(j<=x)
						{
							v=v+sum2[j]-sum2[x-1];
						}
						break;
					}
					else
					{
						v=v+sum2[i]-sum2[x+1];f=1;
					}
				}
			}
		}
		cout<<v<<' ';
	}
}

inline void s1()
{
	long long v,x,time;
	p[0]=-2e9,a[0]=2e9,p[n+1]=2e9,a[n+1]=2e9;
//	for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//	endl();
	while(q--)
	{
		v=read(),x=read(),time=read();
		int j=lower_bound(p+1,p+n+1,x)-p,i=j-1,f=1;
//		cout<<i<<' '<<j<<endl;
		if(p[j]<x)
		{
			cout<<v<<' ';
			continue;
		}
		while(time>0)
		{
			if(v<a[i]&&v<a[j]||(f==1&&j>n)||(f==0&&i<0)) break;
//			cout<<time<<endl;
//			cout<<x<<' '<<v<<' '<<i<<' '<<j<<' '<<f<<endl;
			if(f==1)
			{
				time-=ab(p[j]-x);
				if(time<0) break;
				x=p[j];
				if(v>=a[j])
				{
					v+=a[j];
					j++;
				}
				else
				{
					f=0;
				}
			}
			else
			{
				time-=ab(p[i]-x);
				if(time<0) break;
				x=p[i];
				if(v>=a[i])
				{
					v+=a[i];
					i--;
				}
				else
				{
					f=1;
				}
			}
		}
		if(q!=0) cout<<v<<' ';
		else cout<<v;
	}
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14

*/
inline void work()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) p[i]=read();
//	if(ans==72)
//	{
//		cout<<n<<' '<<q<<endl;
//		for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//		endl();
//		for(int i=1;i<=n;i++) cout<<p[i]<<' ';
//		endl();
//	}
//	if(c<=9)
//	{
		s1();
		endl();
		return ;
//	}
//	else
//	{
//		s2();
//		endl();
//		return ;
//	}
}
int main()
{
//	freopen("brave1.in","r",stdin);
//	freopen("ans.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
//		cout<<ans;
		work();
//		ans++;
	}

	return 0;
}
/*
0 1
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
inline long long read()
{
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9')
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return f*x;
}
inline void kg()
{
	putchar(' ');
	return ;
}
inline void endl()
{
	putchar('\n');
	return ;
}

