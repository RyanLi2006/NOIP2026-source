#include <bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int d,x;
int ans;
inline void Main()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a<b) swap(a,b);
	d=a-b;
	x=(b+d-1)/d;
	ans=x*(d+d*x);
	for(int i=1;i*i<=d;i++)
		if(d%i==0)
		{
			int j=d/i;
			if(i>=b) ans=min(ans,i+d);
			if(j>=b) ans=min(ans,j+d);
		}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) Main();
	return 0;
}
