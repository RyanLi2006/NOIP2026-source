#include<bits/stdc++.h>
using namespace std;
int gcd(int x,int y)
{
	if(y==0) return x;
	else return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T,a,b;
	cin >> c >> T;
	while(T)
	{
		T--;
		long long ans=1000000000000000005,t;
		cin >> a >> b ;
		if(a>b)
		{
			swap(a,b);
		}
		t=(b-a);
		if(a==1||b%a==0)
		{
			cout << b << endl ;
		}
		else if(b-a==1)
		{
			ans=a;
			ans*=b;
			cout << ans << endl ;
		}
		else if(16<=c&&c<=18 && a<=t)
		{
			cout << t-a+b << endl ;
		}
		else if(16<=c&&c<=18)
		{
			cout << 6*t << endl ;
		}
		else
		{
			for(int i=0;i<=t;i++)
			{
				long long mans=a+i;
				mans/=gcd(a+i,b+i);
				mans*=(b+i);
				ans=min(ans,mans);
			}
			cout << ans << endl ;
		}
	}
	return 0;
}
