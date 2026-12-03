#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
int gcd(int x,int y)
{
	if(x<y)
	{
		swap(x,y);
	}
	if(x%y==0)
	{
		return y;
	}
	return gcd(y,x%y);
}
int fen(int x)
{
	for(int i=1;i*i<=x;i++)
	{
		if(x%i!=0)
		{
			continue;
		}
		else
		{
			int fs=i,sc=x/i;
			int a1=((a/fs)+1)*fs,b1=((b/fs)+1)*fs;
			int a2=((a/sc)+1)*sc,b2=((b/sc)+1)*sc;
			if(a1-a==b1-b)
			{
				ans=min(a1*b1/fs,ans);
			}
			if(a2-a==b2-b)
			{
				ans=min(a2*b2/sc,ans);
			}
		}
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ans=a*b/gcd(a,b);
		if(a<b)
		{
			swap(a,b);
		}
		int d=a-b;
		fen(d);
		cout<<ans<<endl;
	}
	return 0;
 } 
