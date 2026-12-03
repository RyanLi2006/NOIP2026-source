#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int qiu(int a,int b)
{
	int x=1;
	for(int i=a;i>=2;i--)
	{
		if(a%i==0 and b%i==0)
		{
			x*=i;
			a/=i;
			b/=i;
		}
		if(a==1)
		{
			break;
		}
	}
	x=x*a*b;
	return x;
}
int solvea(int a,int b)
{
	int ans=a*b;
	if(b%a==0)
	{
		return b;
	}
	for(int x=0;x<=b;x++)
	{
		int ax=a+x,bx=b+x;
		int ansx=qiu(ax,bx);
		ans=min(ans,ansx);
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(10<=c and c<=12)//|a-b|==1
	{
		while(t--)
		{
			int a,b;
			cin>>a>>b;
			int ans=a*b;
			cout<<ans<<"\n";
		}
	}
	else
	{
		while(t--)
		{
			int a,b;
			cin>>a>>b;
			int x=min(a,b),y=max(a,b);
			cout<<solvea(x,y)<<"\n";
		}
	}
	return 0;
}
