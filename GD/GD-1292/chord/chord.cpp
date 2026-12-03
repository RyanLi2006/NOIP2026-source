#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int gcd(int x,int y)
{
	if(y==0)
		return x;
	return gcd(y,x%y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(a==b){cout<<a<<endl;continue;}
		int d=b-a,ans=4e18;
		for (int i=1;i*i<=d;i++)
			if(d%i==0)
			{
				int A=(a+i-1)/i*i,B=(b+i-1)/i*i;
				ans=min(ans,A*B/gcd(A,B));
				int j=d/i;
				A=(a+j-1)/j*j,B=(b+j-1)/j*j;
				ans=min(ans,A*B/gcd(A,B));
			}
		cout<<ans<<endl;
	}
	return 0;
}
