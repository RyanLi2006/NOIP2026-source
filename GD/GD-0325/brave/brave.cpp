#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int cc,T,n,q,m;
bool B=0,C=0;
int a[N],x[N],bb[N],bx[N],mx;
long long s[N];
void solve()
{
	cin>>n>>q;
	mx=0;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i],mx=max(mx,a[i]);
	for(int i=1;i<=n;i++)
		cin>>x[i];
	if(C)
	{
		m=0;
		long long b=0;
		for(int i=1;i<=n;i++)
		{
//			cout<<i<<' '<<b<<'\n';
			if(b<a[i])
			{
				bb[++m]=a[i]-b;
				bb[m]+=bb[m-1];
				bx[m]=i;
				b=a[i]+a[i];
			}
			else b+=a[i],bx[m]++;
		}
//		cout<<"___\n";
//		for(int i=1;i<=m;i++)
//			cout<<bb[i]<<' '<<bx[i]<<'\n';
//		cout<<'\n';
		for(long long t;q--;)
		{
			int y,yy,xx;
			cin>>b>>y>>t;
			if(y+t>=x[n]) yy=n;
			else yy=upper_bound(x+1,x+1+n,y+t)-x-1;
			xx=upper_bound(bb+1,bb+1+m,b)-bb-1;
			yy=min(yy,bx[xx]);
			cout<<b+s[yy]<<' ';
		}
		cout<<'\n';
		return;
	}
	for(long long b,t;q--;)
	{
		int y,yy,xx;
		cin>>b>>y>>t;
		yy=lower_bound(x+1,x+1+n,y)-x;
//		cout<<yy<<'\n';
		int l=yy-1,r=yy,dir=1,visr=0,visl=0;
		while(t>0&&yy>=1&&yy<=n)
		{
//			cout<<'	'<<l<<' '<<r<<' '<<t<<' '<<yy<<' '<<dir<<' '<<visl<<' '<<visr<<'\n';
			t-=abs(x[yy]-y);
			y=x[yy];
			if(t<0) break;
			if(b<a[yy])
			{
				if(dir?visr:visl) break;
				(dir?visr:visl)++;
				dir=!dir;
				yy=(dir?r:l);
			}
			else
			{
				b+=a[yy];
				if(dir) yy=++r,visr=0;
				else yy=--l,visl=0;
			}
			if(b>=mx)
			{
				if(dir)
				{
					if(y+t>=x[n])
						b+=s[n]-s[yy-1];
					else 
					{
						xx=upper_bound(x+1,x+1+n,y+t)-x-1;
						b+=s[xx]-s[yy-1];
					}
				}
				else
				{
					if(y-t<=x[1])
						b+=s[yy];
					else
					{
						xx=lower_bound(x+1,x+1+n,y-t)-x;
						b+=s[yy]-s[xx-1];
					}
				}
				break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>T;
	if(cc>=10&&cc<=12)
		B=1;
	if(cc>=15&&cc<=17)
		C=1;
	while(T--) solve();
}
/*
0 1
5 5
1 3 4 12 25
0 1 2 3 4
1 -1 100
2 -1 100
3 -1 100
4 -1 100
5 -1 100

*/

