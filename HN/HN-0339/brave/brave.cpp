#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read()
{
	int x(0),f(1);
	char ch(getchar());
	while(!isdigit(ch))f=(ch=='-')?-1:1,ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}

const int N=5e5+5;
int n,q,a[N],x[N],sum[N],valf[N],valg[N],f[N][23],g[N][23],lg[N];

inline void pre_rmq()
{
	lg[0]=-1;
	for(int i=1;i<=n;i++)
	{
		lg[i]=lg[i>>1]+1;
		f[i][0]=valf[i];
		g[i][0]=valg[i];
	}
	for(int j=1;(1<<j)<=n;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
		}
	return ;
}

inline int rmqf(int lt,int rt)
{
	int p=lg[rt-lt+1];
	return max(f[lt][p],f[rt-(1<<p)+1][p]);
}

inline int rmqg(int lt,int rt)
{
	int p=lg[rt-lt+1];
	return max(g[lt][p],g[rt-(1<<p)+1][p]);
}

	// int debug=0;
inline void Work()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read(),sum[i]=sum[i-1]+a[i];
		valf[i]=a[i]-sum[i-1];
		valg[i]=a[i]+sum[i];
	}
	pre_rmq();
	for(int i=1;i<=n;i++)
		x[i]=read();
	while(q--)
	{
		int b(read()),y(read()),r(read());
		int rr=lower_bound(x+1,x+n+1,y)-x,ll=rr-1,now=y;
		int fx=1;
		bool lst=false;
		// cerr<<"qry\n";
		while(true)
		{
			// debug++;
			// cerr<<ll<<" "<<rr<<" "<<r<<" "<<b<<" "<<fx<<" "<<now<<"\n";
			if(fx==1)
			{
				if(rr==n+1)
					break;
				if(x[rr]-now>r)
					break;
				int lt=rr,rt=n+2;
				while(lt+1<rt)
				{
					int mid=(lt+rt)>>1;
					if(rmqf(rr,mid-1)<=b-sum[rr-1]&&x[mid-1]-now<=r)
						lt=mid;
					else
						rt=mid;
				}
				b+=sum[lt-1]-sum[rr-1];
				r-=abs(x[lt]-now);
				if(r<0)
					break;
				now=x[lt];
				if(lt==rr&&lst==true)
					break;
				if(lt==n+1)
					break;
				lst=true,rr=lt,fx^=1;
			}
			else
			{
				if(ll==0)
					break;
				if(abs(x[ll]-now)>r)
					break;
				int lt=-1,rt=ll;
				while(lt+1<rt)
				{
					int mid=(lt+rt)>>1;
					if(rmqg(mid+1,ll)<=b+sum[ll]&&now-x[mid+1]<=r)
						rt=mid;
					else
						lt=mid;
				}
				b+=sum[ll]-sum[rt];
				r-=abs(x[rt]-now);
				if(r<0)
					break;
				now=x[rt];
				if(ll==rt&&lst==true)
					break;
				if(rt==0)
					break;
				lst=true,ll=rt,fx^=1;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return ;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c(read()),T(read());
	while(T--)
		Work();
	// cerr<<debug<<"\n";
	return 0;
}