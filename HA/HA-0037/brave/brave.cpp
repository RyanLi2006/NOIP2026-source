#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first 
#define se second
#define pii pair<int,int>
#define pb push_back

inline int read()
{
	int x;
	cin>>x;
	return x;
}

int n,q;
int a[500010],x[500010],sum[500010];
int f[22][500010],g[22][500010]; 

inline void qi()
{
	for(int i=0;i<=19;i++)
		for(int j=1;j<=n;j++)
			f[i][j]=g[i][j]=1e18;
}

inline int init()//预处理倍增 
{
	for(int i=1;i<=n;i++)
		f[0][i]=g[0][i]=a[i];
	for(int i=1;i<=19;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]-(sum[j+(1<<(i-1))-1]-sum[j-1]));		
	for(int i=1;i<=19;i++)
		for(int j=n;j-(1<<i)+1>=1;j--)
			g[i][j]=max(g[i-1][j],g[i-1][j-(1<<(i-1))]-(sum[j]-sum[j-(1<<i-1)]));			
}

inline int calc(int gj,int st,int ti)
{
	int l=1,r=n,d=-1;//找到第一个大于他位置的 
	while(l<=r)
	{
		int mid=l+r>>1;
		if(x[mid]>=st)
			r=mid-1,d=mid;
		else
			l=mid+1;	
	}
	if(d==-1)
		return gj;
	int lstl=d,lstr=d-1,op=0,now=d,res=gj;
	while(1)
	{
		//先往正方向跳
		int ok=0;
		if(op==0)
		{
			if(ti>=(x[d]-st))
				ti-=(x[d]-st);
			else
				return res;
			op=1;	
		}
		else
		{
			if(ti>=x[lstl]-x[now])
				ti-=(x[lstl]-x[now]);
			else
				return res;
			now=lstl;
		}
		for(int i=19;i>=0;i--)
		{
			if(now+(1<<i)<=n+1&&f[i][now]<=res&&ti>=(x[now+(1<<i)-1]-x[now]))	
			{	
				ok++; 
				res+=sum[now+(1<<i)-1]-sum[now-1];
				ti-=(x[now+(1<<i)-1]-x[now]);
				now+=(1<<i);ti-=x[now]-x[now-1];
				if(now>n)
					return res;
			}
		}
		lstl=now;
		if(ti<0||lstr<=0)
			return res;
		//往反方向跳
		if(ti>=x[now]-x[lstr])
			ti-=(x[now]-x[lstr]);
		else
			return res;
		now=lstr;
		for(int i=19;i>=0;i--)
		{
			if(now-(1<<i)>=0&&g[i][now]<=res&&ti>=(x[now]-x[now-(1<<i)+1]))
			{
				ok++;
				res+=sum[now]-sum[(now-(1<<i))];
				ti-=(x[now]-x[now-(1<<i)+1]);
				now-=(1<<i);
				ti-=(x[now+1]-x[now]);
				if(now<1)
					return res;
			}
		}
		lstr=now;
		if(ok==0)
			return res;
	}
	return res;
}

inline void work()
{
	n=read(),q=read();
	qi();
	for(int i=1;i<=n;i++)
		a[i]=read(),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)
		x[i]=read();
	init();
	while(q--)
	{
		int b=read(),y=read(),r=read();
		if(q)
			cout<<calc(b,y,r)<<' '; 
		else
			cout<<calc(b,y,r);
	}
	cout<<'\n';
}	

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	read();int T=read();while(T--) work();
	return 0;	
}
/*


*/

