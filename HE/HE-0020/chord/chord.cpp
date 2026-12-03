#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int x,int y)
{
	if(y==0)return x;
	else return gcd(y,x%y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		int res=a*b/gcd(a,b);
		if(a>b)swap(a,b);
		int x=b-a;
		if(x<=1e6)
		{
			for(int x=1;x<b-a;x++)
			res=min(res,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		else res=(b+x-1)/x*x;
		cout<<res<<endl;
	}
	return 0; 
}
