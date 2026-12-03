#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int k=0,ans=0;
bool isp(int x)
{
	int xx=x;
	ans=b-a+b-a; 
	for(int i =2;i*i<=x;i++)
	{
		while(xx%i==0) 
		{
			xx/=i;
			if(b-a+(b-a)/i>=b)
			{
				ans=min(ans,b-a+(b-a)/i);
			}
			k=i;
//			if(b-a+(b-a)/k>=b&&!ans) ans=b-a+(b-a)/k; 
//			return 1;
		}
	}
	if(k!=0) return 0;
	return 1;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
//	int x=(900000001+10999998900-999999991);
//	int y=10999998900;
//	cout<<x<<' '<<gcd(x,y);
//	cout<<10999998900/(900000001+10999998900-999999991);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		k=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=0;
		if(a==1||gcd(a,b)==b)
		{
			cout<<b<<'\n';
		}
		else if(b-a==1)
		{
			cout<<a/gcd(a,b)*b<<'\n';
		}
		else if(b-a+b-a<b)
		{
			ans=a/gcd(a,b)*b;
			for(int i =b/(b-a)+1;i<=b/(a-b)+10000;i++)
			{
				int aa=a+i*(b-a)-b;
				int bb=i*(b-a);
				ans=min(ans,aa/gcd(aa,bb)*bb);
			}
			cout<<ans<<'\n';
		}
		else if(isp(b-a))
		{
			cout<<b-a+b-a<<'\n';
		}
		else
		{
			cout<<ans<<'\n';
//			cout<<(b/(b-a)+1)*(b-a)<<'\n';
		}
//		for(int i =1;i<=100;i++)
//		{
//			if(gcd(a+i,b+i)==a+i)
//			{
//				cout<<a+i<<' '<<b+i<<'\n';
//			}
//		}
	}
	return 0;
} 
//0 5
//1000000000 1000000000
//999990000 1000000000
//9999 19999
//1000000000 999990000
//900000001 999999991
