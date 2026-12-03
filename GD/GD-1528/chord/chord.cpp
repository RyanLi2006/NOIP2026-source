#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int x,int y)
{
	if(y==0)return x;
	return gcd(y,x%y);
}
bool prime(int x)
{
	if(x<=1)return 0;
	if(x==2)return 1;
	for(int i=2;i<=sqrt(x);i++)
		if(x%i==0)return 0;
	return 1;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){cout<<b<<"\n";continue;}
		int t=b-a,ans=a*b;
		if(prime(t)){cout<<min(a*(a+t),t*2)<<"\n";continue;}
		for(int x=a;x<=t;x++)
			ans=min(ans,x*(x+t)/gcd(x,x+t));
		cout<<ans<<"\n";
	}
	return 0;
}
