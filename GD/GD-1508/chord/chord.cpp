#include<bits/stdc++.h>
using namespace std;
int c,t,s,ax,bx;
long long ans;
struct N
{
	int x,y;
}a[100];
int gcd(int x,int y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
void dg(int x,int y)
{
	if(x==s+1)
	{
		int z=y-ax%y;
		ans=min(ans,1ll*(ax+z)*(bx+z)/gcd(ax+z,bx+z));
		return;
	}
	int z=1;
	for(int i=0;i<=a[x].y;i++)
	{
		dg(x+1,y*z);
		z*=a[x].x;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>ax>>bx;
		if(ax>bx) swap(ax,bx);
		if(ax==bx)
		{
			cout<<ax<<'\n';
			continue;
		}
		ans=1ll*ax*bx/gcd(ax,bx);
		int z=bx-ax,zf=sqrt(z);
		s=0;
		for(int i=2;i<=zf&&z>1;i++)
		{
			int xf=0;
			while(z%i==0) xf++,z/=i;
			if(xf>0) a[++s]={i,xf};
		}
		if(z>1) a[++s]={z,1};
//		for(int i=1;i<=s;i++) cout<<a[i].x<<" "<<a[i].y<<'\n';
		dg(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
