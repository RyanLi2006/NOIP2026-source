#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,x,y,tot,total,l,r,ans;
int f[100010][5],s[100010];
int gcdd(int xx,int yy)
{
	if(xx%yy==0)
		return yy;
	else
		return gcdd(yy,xx%yy);
}
void dfs(int xx,int yy)
{
	if(xx>tot)
	{
		s[++total]=yy;
		return;
	}
	int sum=1;
	for(int i=0;i<=f[xx][2];i++)
	{
		dfs(xx+1,yy*sum);
		sum*=f[xx][1];
	}
	return;
}
int st(int xx,int yy)
{
	int m=yy,t;
	tot=0;
	if(c>=16&&c<=18)
	{
		tot=2;
		f[1][1]=1;
		f[2][1]=m;
		f[2][2]=f[1][2]=1;
	}
	else
	{
		for(int i=2;i<=m;i++)
		{
			t=0;
			while(m%i==0)
			{
				m/=i;
				t++;
			}
			if(t)
			{
				f[++tot][1]=i;
				f[tot][2]=t;
			}
			t=0;
			
		}
	}
	total=0;
	dfs(1,1);
	sort(s+1,s+total+1);
	l=1;
	r=total;
	ans=0;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(s[mid]>=xx)
		{
			ans=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return s[ans]-xx;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(b==a)
		{
			cout<<a<<'\n';
		}
		else if(b-a==a)
		{
			cout<<a*2<<'\n';
		}
		else if(b-a<a)
		{
			x=(a+b-a-1)/(b-a)*(b-a);
			y=b;
			cout<<a*b/gcdd(x,y)<<'\n';
		}
		else
		{
			x=st(a,b-a);
			cout<<(a+x)*(b+x)/gcdd(a+x,b+x)<<'\n';
		}
	}
	return 0;
}