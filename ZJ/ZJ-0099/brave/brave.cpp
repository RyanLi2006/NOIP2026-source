#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e6+5;
ll n,q,a[maxn],sum1[maxn],sum2[maxn],x[maxn],c,T,ans,ST[2][21][maxn];
ll read()
{
	ll ans=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans*f;
}
ll getMax(int op,int l,int r)
{
	if(r<l)
		return -1e18;
	int s=__lg(r-l+1);
	return max(ST[op][s][l],ST[op][s][r-(1<<s)+1]);
}
int findpos(ll b,int L,int R,int dir)//dir=0 -> dir=1 <-
{
	if(dir==0)
	{
		int l=R+1,r=n,mid,ans=n+1;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(getMax(0,R+1,mid)+sum1[R]>b)
			{
				ans=mid;
				r=mid-1;
			}
			else
				l=mid+1;
		}
		return ans;
	}
	else
	{
		int l=1,r=L-1,mid,ans=0;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(getMax(1,mid,L-1)+sum2[L]>b)
			{
				ans=mid;
				l=mid+1;
			}
			else
				r=mid-1;
		}
		return ans;
	}
}
ll solve(ll b,ll y,ll r)
{
	int dir=0,pos=lower_bound(x+1,x+n+1,y)-x,L=pos,R=pos-1,cnt=0;
	r-=x[pos]-y,y=x[pos];//cout<<dir<<"*"<<b<<" "<<y<<" "<<L<<" "<<R<<" "<<pos<<endl;
	if(r<0)
		return b;
	else if(r==0)
	{
		if(b>=a[pos])
			b+=a[pos];
		return b;
	}
	while(r>0&&cnt<4)
	{
		int newpos=findpos(b,L,R,dir);
		//cout<<dir<<":"<<b<<" "<<y<<" "<<L<<" "<<R<<" "<<pos<<" "<<newpos<<endl;
		if(r>=abs(x[newpos]-y))
			r-=abs(x[newpos]-y);
		else
		{
			int tmp;
			if(dir==0)
			{
				tmp=upper_bound(x+1,x+n+1,y+r)-x-1;
				b+=max(0ll,sum1[tmp]-sum1[R]);
			}
			else
			{
				tmp=lower_bound(x+1,x+n+1,y-r)-x;
				b+=max(0ll,sum1[L-1]-sum1[tmp-1]);
			}
			//cout<<"!"<<tmp<<endl;
			return b;
		}
		y=x[newpos];
		if(dir==0)
		{
			b+=sum1[newpos-1]-sum1[R];
			if(R==newpos-1)
				cnt++;
			else
				cnt=0;
			R=newpos-1;
		}
		else
		{
			b+=sum1[L-1]-sum1[newpos];
			if(L==newpos+1)
				cnt++;
			else
				cnt=0;
			L=newpos+1;
		}
		dir^=1;
		pos=newpos;
	}
	return b;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		ans=0;
		n=read(),q=read();
		sum1[0]=0,sum2[n+1]=0;
		for(int i=1;i<=n;i++)
			a[i]=read(),sum1[i]=sum1[i-1]+a[i];
		for(int i=n;i>=1;i--)
			sum2[i]=sum2[i+1]+a[i];
		for(int i=1;i<=n;i++)
			x[i]=read();
		for(int j=0;j<=19;j++)
			for(int i=1;i<=n;i++)
				ST[0][j][i]=ST[1][j][i]=-1e18;
		for(int i=1;i<=n;i++)
			ST[0][0][i]=a[i]-sum1[i-1],ST[1][0][i]=a[i]-sum2[i+1];
		for(int j=1;j<=19;j++)
			for(int i=1;i<=n;i++)
				ST[0][j][i]=max(ST[0][j-1][i],ST[0][j-1][i+(1<<(j-1))]),ST[1][j][i]=max(ST[1][j-1][i],ST[1][j-1][i+(1<<(j-1))]);
		x[0]=-1e18,x[n+1]=1e18;
		ll b,y,r;
		while(q--)
		{
			b=read(),y=read(),r=read();
			if(c<=9)
			{
				printf("%lld",solve(b,y,r));
				if(q)
					printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}//60~76+eps?? 11:45
