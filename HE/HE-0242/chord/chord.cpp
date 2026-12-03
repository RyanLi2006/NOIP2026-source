#include <bits/stdc++.h>
using namespace std;
int T,c;
long long n,m;
void write(__int128 x)
{
	char a[50];
	int tot=0;
	while(x)
	{
		a[++tot]=x%10+'0';
		x/=10;
	}
	for(int i = tot;i>0;i--)
	{
		cout<<a[i];
	}
	cout<<"\n";
}
void solve(long long x,long long y)
{
	if(y%x==0)
	{
		cout<<y<<"\n";
		return;
	}
	__int128 z = y-x;
	__int128 l = (x+z-1)/z;
	y=l+1;
	__int128 ans = y*l*z;
	if(z>=x)
	{
		for(__int128 i = 1;i*i<=z;i++)
		{
			if(z%i==0)
			{
				if(i>=x)
				{
					ans=min(ans,i+z);
				}
				else if(z/i>=x)
				{
					ans=min(ans,z/i+z);
				}
			}
		}
	}
	write(ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		if(n>m)swap(n,m);
		solve(n,m);
	}
	return 0;
}
