#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a[120],b[120];
long long ans;
long long gt=1;;
long long xd;
long long yd;
void cle()
{
	ans=1000000000000000;
	gt=1;
	xd=1;
	yd=1;
}
void fj(int x,int y)
{
	int i=2;
	while(x!=1 || y!=1)
	{
		for(i=2;i<=max(x,y);i++)
		{
			if(min(x,y)==1)
			{
				i=y;
			}
			int xxx=x;
			int yyy=y;
			if(!(xxx%i)&&!(yyy%i))
			{
				gt*=i;
				x/=i;
				y/=i;
				break;
			}
			if(!(xxx%i)&&(yyy%i))
			{
				xd*=i;
				x/=i;
				break;
			}
			if((xxx%i)&& !(yyy%i))
			{
				yd*=i;
				y/=i;
				break;
			}
		
		}
	}
	xd*=x;
	yd*=y;	
	
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int tim=1;tim<=t;tim++)
	{
		cin>>a[tim]>>b[tim];
	}
	for(int tim=1;tim<=t;tim++)
	{
		cle();
		if(abs(a[tim]-b[tim])==1)
		{
			ans=a[tim]*b[tim];
			cout<<ans<<'\n';
			continue;
		}
		if(a[tim]==b[tim])
		{
			cout<<a[tim]<<'\n';
			continue;
		}
		if(a[tim]<b[tim])
		{
			swap(a[tim],b[tim]);
		}
		if(a[tim]%b[tim]==0)
		{
			cout<<a[tim]<<'\n';
			continue;
		}
		int xx=0;
		int bj=a[tim]-b[tim];
		while(xx<=bj)
		{
			gt=1;
			xd=1;
			yd=1;
			if((a[tim]+xx)%(b[tim]+xx)==0)ans=min(ans,a[tim]+xx);
			fj(a[tim]+xx,b[tim]+xx);
			ans=min(ans,gt*xd*yd);
			xx++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
