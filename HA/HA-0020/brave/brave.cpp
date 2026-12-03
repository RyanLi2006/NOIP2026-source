#include<bits/stdc++.h>
using namespace std; 
typedef long long ll;
constexpr int N=5e5+5;
ll a[N]={},x[N]={},n=0,q=0,sum[N]={},c[N]={},d[N]={};
ll dfs(ll b,ll y,ll m,ll l,ll r,bool fx,bool fir)			
{
	int pos=0;
	if(!fx)
	{
		pos=l;
		while(x[pos]-y<=m&&pos<=n&&b-sum[l-1]>=c[pos])
			pos++;
		if(pos==l&&!fir)
			return b;
		b+=sum[pos-1]-sum[l-1];
		m-=(x[pos]-y);
		if(pos==n+1||x[pos]-y>m)
			return b;
		return dfs(b,x[pos],m,pos,r,!fx,0);
	}
	else
	{
		pos=r;
		while(y-x[pos]<=m&&pos>=1&&b+sum[r]>=d[pos])
			pos--;
		if(pos==r)
			return b;
		b+=sum[r]-sum[pos];
		m-=(y-x[pos]);
		if(pos==0||y-x[pos]>m)
			return b;
		return dfs(b,x[pos],m,l,pos,!fx,0);
	}
		
}
void main2()
{
	ll i=0,b=0,y=0,m=0,l=0,r=0;			
	cin>>n>>q;
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		c[i]=a[i]-sum[i-1];
		d[i]=sum[i]+a[i];
	}
	for(i=1;i<=n;i++)
		cin>>x[i];
	for(i=1;i<=q;i++)
	{
		cin>>b>>y>>m;
		l=upper_bound(x+1,x+n+1,y)-x;
		r=l-1; 
		cout<<dfs(b,y,m,l,r,0,1);
		if(i!=q)
			cout<<' ';
	}
	cout<<endl;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int i=0,t=0,cc=0;
	cin>>cc>>t;
	for(i=1;i<=t;i++)
		main2();
	return 0;
}
