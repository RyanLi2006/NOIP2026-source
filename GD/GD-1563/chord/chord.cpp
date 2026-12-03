#include<iostream>
#define int long long
using namespace std;
int c,t,a,b,ans;
int acd(int x,int y)
{
	if(x%y==0)return y;
	return acd(y,x%y);
}
int gcd(int x,int y)
{
	return x/acd(x,y)*y;
}
void suan(int x)
{
	int ti;
	if(a%x==0)ti=a;
	else ti=(a/x+1)*x; 
	ans=min(ans,gcd(ti,b+(ti-a)));
	if(b%x==0)ti=b;
	else ti=(b/x+1)*x; 
	ans=min(ans,gcd(ti,a+(ti-b)));
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=1e18;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int n=b-a;
		if(n==0)ans=b;
		for(int i=1;i*i<=n;i++)
		{
			if(n%i==0)
			{
				suan(i);
				suan(n/i);
			}
		}
		cout<<ans<<endl;
	}
} 
